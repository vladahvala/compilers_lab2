#include "evaluator.hh"

namespace ast {

int32_t Evaluator::visit(const IntegerLiteral &e)
{
    return e.value;
}

int32_t Evaluator::visit(const StringLiteral &)
{
    utils::error("String literals are not supported in evaluator");
}

int32_t Evaluator::visit(const BinaryOperator &e)
{
    int32_t l = e.get_left().accept(*this);
    int32_t r = e.get_right().accept(*this);

    switch (e.op)
    {
        case o_plus:   return l + r;
        case o_minus:  return l - r;
        case o_times:  return l * r;
        case o_divide:
            if (r == 0) utils::error("division by zero");
            return l / r;

        case o_eq:     return l == r;
        case o_neq:    return l != r;
        case o_lt:     return l < r;
        case o_le:     return l <= r;
        case o_gt:     return l > r;
        case o_ge:     return l >= r;

        default:
           utils::error("unknown operator");
    }
}

int32_t Evaluator::visit(const Sequence &e)
{
    const auto &exprs = e.get_exprs();

    if (exprs.empty())
        utils::error("empty sequence");

    int32_t result = 0;

    for (auto ex : exprs)
        result = ex->accept(*this);

    return result;
}

int32_t Evaluator::visit(const IfThenElse &e)
{
    int32_t cond = e.get_condition().accept(*this);

    if (cond)
        return e.get_then_part().accept(*this);
    else
        return e.get_else_part().accept(*this);
}

} // namespace ast