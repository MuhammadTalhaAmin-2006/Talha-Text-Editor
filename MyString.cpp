#include "MyString.h"
MyString::MyString()
{
	size = 0;
	Cs = new char[1];
	Cs[0] = '\0';
}
void MyString::insertatend(char a)
{
	char* temp = new char[size + 2];
	for (int i = 0;i < size;i++)
	{
		temp[i] = Cs[i];
	}
	temp[size] = a;
	temp[size + 1] = '\0';
	delete[]Cs;
	Cs = temp;
	size++;
}
void MyString::loader(ifstream& rdr)
{
	delete[] Cs;

	Cs = new char[1];
	Cs[0] = '\0';
	size = 0;
	char val;
	while (rdr.get(val) and val != '.') {
		if (val != '\n')
		{
			insertatend(val);
		}
	}
}
MyString::MyString(char c)
{
	size = 1;
	Cs = new char[2];
	Cs[0] = c;
	Cs[1] = '\0';
}
int MyString::getsize(const char* c)const
{
	int i = 0;
	while (c[i] != '\0')
	{
		i++;
	}
	return i;
}


MyString::MyString(const char* p)
{
	size = getsize(p);
	Cs = new char[size + 1];
	for (int i = 0;i < size; i++)
	{
		Cs[i] = p[i];
	}
	Cs[size] = '\0';
}
MyString::MyString(int no, char c)
{
	Cs = nullptr;
	size = no;
	Cs = new char[no + 1];
	for (int i = 0; i < no; i++)
	{
		Cs[i] = c;
	}
	Cs[no] = '\0';
}

char MyString::itos(int no)
{
	return no + '0';
}
void MyString::swap(char& a, char& b)
{
	char temp = a;
	a = b;
	b = temp;
}
MyString::MyString(int no)
{
	int count = 0;
	int n;
	n = no;
	while (n != 0)
	{
		n /= 10;
		count++;

	}
	size = count;
	Cs = new char[count + 1];
	n = no;
	for (int i = 0; i < count;i++)
	{
		Cs[i] = itos(n % 10);
		n /= 10;
	}
	Cs[count] = '\0';
	for (int i = 0; i < count / 2;i++)
	{
		swap(Cs[i], Cs[count - i - 1]);
	}
}
void MyString::Shallowcopy(const MyString& s)
{
	size = s.size;
	Cs = s.Cs;

}
MyString::MyString(const MyString& d)
{
	size = d.size;
	Cs = new char[size + 1];
	for (int i = 0; i < size;i++)
	{
		Cs[i] = d.Cs[i];
	}
	Cs[size] = '\0';

}
void MyString::Print()const {
	if (Cs != nullptr) {
		cout << Cs;
	}
}
int MyString::getLength()const
{
	return getsize(Cs);
}
int MyString::toint(char i)const
{
	if (i == '0')
	{
		return 0;
	}
	else if (i == '1')
	{
		return 1;
	}
	else if (i == '2')
	{
		return 2;
	}
	else if (i == '3')
	{
		return 3;
	}
	else if (i == '4')
	{
		return 4;
	}
	else if (i == '5')
	{
		return 5;
	}
	else if (i == '6')
	{
		return 6;
	}
	else if (i == '7')
	{
		return 7;
	}
	else if (i == '8')
	{
		return 8;
	}
	else if (i == '9')
	{
		return 9;
	}
	return -1;
}
int MyString::stoi()const
{
	int no = 0;
	for (int i = 0; i < size;i++)
	{
		int digit;
		digit = toint(Cs[i]);
		no = no * 10 + digit;
	}
	return no;
}
char MyString::CharacterAt(int i)const
{
	return Cs[i];
}
void MyString::ReplaceFirst(char c)
{
	Cs[0] = c;
}

void MyString::ReplaceAt(int i, char S) {
	Cs[i] = S;
}

char MyString::ToUpper(char c)const {
	if (c >= 'a' and c <= 'z')
	{
		return c - 32;
	}
	else return c;
}
char MyString::ToLower(char c)const {
	if (c >= 'A' and c <= 'Z')
	{
		return c + 32;
	}
	else return c;
}
MyString MyString::ToUpper1()const {
	MyString R;
	R.size = size;
	R.Cs = new char[size + 1];

	for (int i = 0;i < size;i++)
	{
		R.Cs[i] = ToUpper(Cs[i]);
	}
	R.Cs[size] = '\0';
	return R;
}
MyString MyString::ToLower1()const {
	MyString R;
	R.size = size;
	R.Cs = new char[size + 1];

	for (int i = 0;i < size;i++)
	{
		R.Cs[i] = ToLower(Cs[i]);
	}
	R.Cs[size] = '\0';
	return R;
}
bool MyString::isEqual(const MyString& M) const
{
	if (size != M.size)
	{
		return false;
	}
	for (int i = 0;i < size;i++)
	{
		if (Cs[i] != M.Cs[i])
		{
			return false;
		}
	}
	return true;
}
bool MyString::isGreater(const MyString& M) const
{

	for (int i = 0;i < size;i++)
	{
		if (Cs[i] > M.Cs[i]) {
			return true;
		}
		if (Cs[i] < M.Cs[i])
		{
			return false;
		}
	}
	return false;
}
bool MyString::isLess(const MyString& M) const
{

	for (int i = 0;i < size;i++)
	{
		if (Cs[i] < M.Cs[i])
		{
			return true;
		}
		if (Cs[i] > M.Cs[i])
		{
			return false;
		}
	}
	return true;

}
void MyString::clear() {
	Cs[0] = '\0';
	size = 0;
}
MyString MyString::trim()const
{
	MyString R;
	R.Cs = new char[size + 1];
	int k = 0;
	for (int i = 0; i < size;i++)
	{
		if (Cs[i] != ' ')
		{
			R.Cs[k++] = Cs[i];
		}
	}
	R.Cs[k] = '\0';
	R.size = k;
	return R;
}
MyString* MyString::Split(char delim, int& count) {
	int noofdelemiter = 1;
	for (int i = 0; i < size;i++)
	{
		if (Cs[i] == delim)
		{
			noofdelemiter++;
		}
	}
	count = noofdelemiter;
	MyString* R = new MyString[noofdelemiter];
	int nos = 0;
	for (int i = 0; i < size;i++)
	{
		if (Cs[i] == delim)
		{
			nos++;
		}
		else {
			R[nos].insertatend(Cs[i]);
		}
	}
	return R;
}
MyString::~MyString()
{
	delete[] Cs;
	Cs = nullptr;
	size = 0;
}
MyString& MyString::operator=(const MyString& other)
{
	if (this != &other)
	{
		delete[] Cs;
		size = other.size;
		Cs = new char[size + 1];
		for (int i = 0; i < size; i++)
		{
			Cs[i] = other.Cs[i];
		}

		Cs[size] = '\0';
	}
	return *this;
}
char& MyString::operator[](int index)
{
	return Cs[index];
}

const char& MyString::operator[](int index) const
{
	return Cs[index];
}
void MyString::InsertAt(int index, char c)
{
	if (index<0 or index >size)
	{
		return;
	}
	char* temp = new char[size + 2];
	for (int i = 0; i < index;i++)
	{
		temp[i] = Cs[i];
	}
	temp[index] = c;
	for (int i = index; i < size;i++) {
		temp[i + 1] = Cs[i];

	}
	temp[size + 1] = '\0';
	delete[]Cs;
	Cs = temp;
	size++;
}
void MyString::DeleteAt(int index)
{
	if (index < 0 or index >= size)
		return;

	char* temp = new char[size];

	int k = 0;

	for (int i = 0; i < size; i++)
	{
		if (i != index)
		{
			temp[k++] = Cs[i];
		}
	}
	temp[size - 1] = '\0';
	delete[] Cs;
	Cs = temp;
	size--;
}
MyString MyString::Substring(int start, int length) const
{
	MyString r;

	if (start < 0 or start >= size or length <= 0) {
		return r;
	}

	if (start + length > size) {
		length = size - start;
	}

	r.Cs = new char[length + 1];

	for (int i = 0; i < length; i++)
		r.Cs[i] = Cs[start + i];

	r.Cs[length] = '\0';
	r.size = length;

	return r;
}
int MyString::Find(char c) const
{
	for (int i = 0; i < size; i++)
	{
		if (Cs[i] == c)
			return i;
	}

	return -1;
}
void MyString::Append(const MyString& other)
{
	char* temp = new char[size + other.size + 1];

	int k = 0;

	for (int i = 0; i < size; i++) {
		temp[k++] = Cs[i];
	}

	for (int i = 0; i < other.size; i++) {
		temp[k++] = other.Cs[i];
	}

	temp[k] = '\0';
	delete[] Cs;
	Cs = temp;
	size = k;
}