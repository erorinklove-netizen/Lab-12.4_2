#include "pch.h"
#include "CppUnitTest.h"
#include "D:\education\Lab 12.4_2\Lab 12.4_2.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestReverseRecursive)
		{
			Node* tail = nullptr;
			addToEnd(tail, 10);
			addToEnd(tail, 20);

			tail = reverseRecursive(tail);

			// Перевіряємо значення
			Assert::AreEqual(20, tail->next->data);
			Assert::AreEqual(10, tail->next->next->data);

			// Перевірка кільцевої структури
			Assert::IsNotNull(tail);
			Assert::AreEqual(tail->next->data, tail->next->next->next->data);
		}
	};
}