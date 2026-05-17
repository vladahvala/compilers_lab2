#pragma once

#include "nodes.hh"
#include "../utils/errors.hh"

namespace ast {

class Evaluator : public ConstASTIntVisitor
{
public:
    int32_t visit(const IntegerLiteral &e) override;
    int32_t visit(const StringLiteral &e) override;

    int32_t visit(const BinaryOperator &e) override;
    int32_t visit(const Sequence &e) override;
    int32_t visit(const IfThenElse &e) override;

    // ВСЕ ІНШЕ — ERROR (як в умові)
    int32_t visit(const Let &) override { utils::error("Let not supported in evaluator"); }
    int32_t visit(const Identifier &) override { utils::error("Identifier not supported"); }
    int32_t visit(const VarDecl &) override { utils::error("VarDecl not supported"); }
    int32_t visit(const FunDecl &) override { utils::error("FunDecl not supported"); }
    int32_t visit(const FunCall &) override { utils::error("FunCall not supported"); }
    int32_t visit(const WhileLoop &) override { utils::error("WhileLoop not supported"); }
    int32_t visit(const ForLoop &) override { utils::error("ForLoop not supported"); }
    int32_t visit(const Break &) override { utils::error("Break not supported"); }
    int32_t visit(const Assign &) override { utils::error("Assign not supported"); }
};

} // namespace ast