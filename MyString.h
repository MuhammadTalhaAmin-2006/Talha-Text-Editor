#pragma once
#include<iostream>
#include<fstream>
using namespace std;
class MyString

{
	int size;
	char* Cs;
	int getsize(const char* c)const;
	void swap(char& a, char& b);
	void insertatend(char a);

public:

	MyString();
	MyString(char c);
	MyString(const char* p);
	MyString(int no, char c);
	char itos(int no);
	MyString(int no);
	void loader(ifstream& rdr);
	void Shallowcopy(const MyString& s);
	MyString(const MyString& d);
	void Print()const;
	int getLength()const;
	int toint(char c)const;
	int stoi()const;
	char CharacterAt(int i)const;
	void ReplaceAt(int i, char S);
	void ReplaceFirst(char c);
	char ToUpper(char c)const;
	char ToLower(char c)const;
	MyString ToUpper1()const;
	MyString ToLower1()const;
	bool isEqual(const MyString& M)const;
	bool isLess(const MyString& M)const;
	bool isGreater(const MyString& M)const;
	void clear();
	MyString& operator=(const MyString& other);
	char& operator[](int index);
	const char& operator[](int index) const;
	MyString trim()const;
	void InsertAt(int index, char c);
	void DeleteAt(int index);
	MyString* Split(char delim, int& count);
	MyString Substring(int start, int length) const;
	int Find(char ch) const;
	void Append(const MyString& other);
	~MyString();
};