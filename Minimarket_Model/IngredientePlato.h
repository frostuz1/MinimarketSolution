/**
 * Project MinimarketSistema
 */

using namespace System;

#ifndef _INGREDIENTEPLATO_H
#define _INGREDIENTEPLATO_H

namespace MinimarketModel {
    public ref class IngredientePlato {
    public:
        void getCantidad();

        void getIngrediente();

        void isOpcional();
    private:
        double cantidad;
        bool esOpcional;
    };
}

#endif //_INGREDIENTEPLATO_H