#include <iostream>
#pragma execution_character_set("utf-8")
#include <windows.h>


struct Node {
    Node* ptr1;
    Node* ptr2;
    int data;
};

int main() {

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    {
        setlocale(LC_ALL, "uk_UA.UTF-8");
    }

    Node* n1 = new Node;
    Node* n2 = new Node;
    Node* n3 = new Node;
    Node* n4 = new Node;

    n1->data = 1;
    n2->data = 2;
    n3->data = 3;
    n4->data = 4;

    Node* p = n1;

    n1->ptr1 = nullptr;
    n1->ptr2 = n2;

    n2->ptr1 = n1;
    n2->ptr2 = n3;

    n3->ptr1 = n4;
    n3->ptr2 = n2;

    n4->ptr1 = n1;
    n4->ptr2 = nullptr;

    std::cout << "Динамічну структуру (Варіант 17) успішно побудовано!" << std::endl;

    delete n1;
    delete n2;
    delete n3;
    delete n4;

    p = nullptr;

    std::cout << "Пам'ять успішно звільнено, структуру знищено." << std::endl;

    return 0;
}