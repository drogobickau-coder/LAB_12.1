#include "pch.h"
#include "CppUnitTest.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

struct Node {
    Node* ptr1;
    Node* ptr2;
    int data;
};

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            Node* n1 = new Node;
            Node* n2 = new Node;
            Node* n3 = new Node;
            Node* n4 = new Node;

            n1->data = 1;
            n2->data = 2;
            n3->data = 3;
            n4->data = 4;

            n1->ptr1 = nullptr;
            n1->ptr2 = n2;

            n2->ptr1 = n1;
            n2->ptr2 = n3;

            n3->ptr1 = n4;
            n3->ptr2 = n2;

            n4->ptr1 = n1;
            n4->ptr2 = nullptr;

            Node* p = n1;

            Assert::IsNotNull(p);
            Assert::AreEqual(1, p->data);
            Assert::IsNull(p->ptr1);
            Assert::IsNotNull(p->ptr2);

            Node* test_n2 = p->ptr2;
            Assert::AreEqual(2, test_n2->data);
            Assert::IsTrue(test_n2->ptr1 == p);
            Assert::IsNotNull(test_n2->ptr2);

            Node* test_n3 = test_n2->ptr2;
            Assert::AreEqual(3, test_n3->data);
            Assert::IsTrue(test_n3->ptr2 == test_n2);
            Assert::IsNotNull(test_n3->ptr1);

            Node* test_n4 = test_n3->ptr1;
            Assert::AreEqual(4, test_n4->data);
            Assert::IsTrue(test_n4->ptr1 == p);
            Assert::IsNull(test_n4->ptr2);

            delete n1;
            delete n2;
            delete n3;
            delete n4;
        }
    };
}