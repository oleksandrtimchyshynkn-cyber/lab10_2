#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <cstdio>

#include "../lab10_2/lab10_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTestLab102
{
    TEST_CLASS(UnitTestLab102)
    {
    public:

        TEST_METHOD(TestCountWordsNormal)
        {
            char fileName[] = "test_words.txt";

            ofstream fout(fileName);
            fout << "hello world this is test";
            fout.close();

            int result = count(fileName);

            Assert::AreEqual(5, result);

            remove(fileName);
        }

        TEST_METHOD(TestCountWordsManySpaces)
        {
            char fileName[] = "test_many_spaces.txt";

            ofstream fout(fileName);
            fout << "hello     world    test";
            fout.close();

            int result = count(fileName);

            Assert::AreEqual(3, result);

            remove(fileName);
        }

        TEST_METHOD(TestCountWordsNewLines)
        {
            char fileName[] = "test_new_lines.txt";

            ofstream fout(fileName);
            fout << "hello world" << endl;
            fout << "this is file";
            fout.close();

            int result = count(fileName);

            Assert::AreEqual(5, result);

            remove(fileName);
        }

        TEST_METHOD(TestEmptyFile)
        {
            char fileName[] = "test_empty.txt";

            ofstream fout(fileName);
            fout.close();

            int result = count(fileName);

            Assert::AreEqual(0, result);

            remove(fileName);
        }

        TEST_METHOD(TestOnlySpaces)
        {
            char fileName[] = "test_only_spaces.txt";

            ofstream fout(fileName);
            fout << "          ";
            fout.close();

            int result = count(fileName);

            Assert::AreEqual(0, result);

            remove(fileName);
        }

        TEST_METHOD(TestFileNotFound)
        {
            char fileName[] = "no_file.txt";

            int result = count(fileName);

            Assert::AreEqual(-1, result);
        }
    };
}