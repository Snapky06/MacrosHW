#include <QCoreApplication>

#include <iostream>

#define PRINT_ARRAY(arr, size) do { \
std::cout << "{"; \
    for (int i = 0; i < size; i++) { \
        std::cout << arr[i]; \
        if (i < size - 1) { \
            std::cout << ", "; \
    } \
} \
    std::cout << "}" << std::endl; \
} while (0)

#define ASSERT(condition, message)                                             \
    do {                                                                         \
            if (!(condition)) {                                                          \
                std::cerr << "The Condition Wasnt Met \n";                               \
                std::cerr << message << "Error Was On File " << __FILE__;        \
                std::cerr << " On Line " << __LINE__;                                      \
                std::terminate;                                                           \
        }                                                                          \
    } while (0)

int sum(int x, int y){
    return x+y;
}

        int main(int argc, char *argv[])
    {
        QCoreApplication a(argc, argv);

        int arr[] = {1,2,3,4,5};
        int size = sizeof(arr) / sizeof(arr[0]);

        PRINT_ARRAY(arr,size);
        int x = 10;
        int y = 10;

        ASSERT(sum(x,y)==15, "Got Hit With An Obstacle, ");

        return a.exec();
    }
