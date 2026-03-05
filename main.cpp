#include <cstddef>

template<class T>
T* unique(T* a, size_t s) {
    if ( s == 0) return a;
    size_t write_idx = 1;
    for (size_t read_idx = 1; read_idx < s; read_idx++) {
        if (!(a[read_idx] == a[write_idx - 1])) {
            if (write_idx != read_idx) {
                a[write_idx] = a[read_idx];
            }
            write_idx++;
        }
    }
    return a + write_idx;
}

// Проблемы неявного интерфейса:
// 1. При вызове исключения не получится вернусть изначальное состояние программы.
// 2. Нет конкретной информации об ошибке при вызове исключения.
// 3. Базовая Гарантия безопасности.
