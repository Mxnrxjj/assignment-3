#include<bits/stdc++.h>
using namespace std;

class myStack
{
    char *a;
    int max, top = -1;
public:
    myStack(int size)
    {
    	max = size;
        a = new char[max];
    }
    ~myStack()
    {
        delete[] a;
    }
    void push(char ch)
    {
        top++;
        a[top] = ch;
    }
    char pop()
    {
    	char x = a[top];
    	top--;
    	return x;
    }
};

int main()
{
	cout<<"Enter String : ";
    string str;
    getline(cin, str);
    myStack obj(str.size());
    for(int i = 0; i < str.size(); i++)
    {
    	obj.push(str[i]);
	}
	for(int i = 0; i < str.size(); i++)
    {
    	cout<<obj.pop();
	}
}
