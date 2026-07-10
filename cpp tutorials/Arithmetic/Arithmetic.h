//
// Created by atefm on 2026-06-11.
//

#ifndef SDL_TUTORIAL_ARITHMETIC_H
#define SDL_TUTORIAL_ARITHMETIC_H

template<class T> class Arithmetic {
private:
    T a;
    T b;
public:
    Arithmetic(T a, T b) {
        this->a = a;
        this->b = b;
    }
    T add() {
        return a + b;
    }
    T sub() {
        return a - b;
    }
};

#endif //SDL_TUTORIAL_ARITHMETIC_H
