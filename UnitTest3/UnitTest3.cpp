#include "pch.h"
#include "CppUnitTest.h"
#include "../psd15/FileName.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace NQueensTests
{
    TEST_CLASS(NQueensTests)
    {
    public:

        TEST_METHOD(Test_Nequals4)
        {
            int n = 4;
            int* board = new int[n];
            int count = 0;

            solveNQueensRec(board, 0, n, count);

            Assert::AreEqual(2, count);

            delete[] board;
        }

        TEST_METHOD(Test_Nequals5)
        {
            int n = 5;
            int* board = new int[n];
            int count = 0;

            solveNQueensRec(board, 0, n, count);

            Assert::AreEqual(10, count);

            delete[] board;
        }

        TEST_METHOD(Test_NoSolutions_N2)
        {
            int n = 2;
            int* board = new int[n];
            int count = 0;

            solveNQueensRec(board, 0, n, count);

            Assert::AreEqual(0, count);

            delete[] board;
        }

        TEST_METHOD(Test_NoSolutions_N3)
        {
            int n = 3;
            int* board = new int[n];
            int count = 0;

            solveNQueensRec(board, 0, n, count);

            Assert::AreEqual(0, count);

            delete[] board;
        }
    };
}
