// arquivo exemplo.hpp

#ifndef EXEMPLO_H
#define EXEMPLO_H

class ExemploRect {
    // variáveis declaradas aqui são privadas por padrão
    ;
    public:
        ExemploRect(int, int);
        // variáveis declaradas aqui são públicas
        double w, h;
        double area();
};

#endif