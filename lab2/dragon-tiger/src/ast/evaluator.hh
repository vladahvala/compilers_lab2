#pragma once

#include "nodes.hh"

namespace ast {

class Evaluator : public ConstASTIntVisitor
{
public:
    int32_t visit(const IntegerLiteral &e) override;
    int32_t visit(const StringLiteral &e) override;

    int32_t visit(const BinaryOperator &e) override;
    int32_t visit(const Sequence &e) override;
    int32_t visit(const IfThenElse &e) override;

    int32_t visit(const Let &) override { return 0; }
    int32_t visit(const Identifier &) override { return 0; }
    int32_t visit(const VarDecl &) override { return 0; }
    int32_t visit(const FunDecl &) override { return 0; }
    int32_t visit(const FunCall &) override { return 0; }
    int32_t visit(const WhileLoop &) override { return 0; }
    int32_t visit(const ForLoop &) override { return 0; }
    int32_t visit(const Break &) override { return 0; }
    int32_t visit(const Assign &) override { return 0; }

};

}