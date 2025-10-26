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
    bool check(string str)
    {
    	for(int i = 0; i < str.size(); i++)
	    {
	    	char ch = str[i];
	    	if(ch == '(' || ch == '{' || ch =='[') 
	    	{
	    		push(ch);
			}
			else if(ch == ')' || ch == '}' || ch ==']')
			{
				if(top == -1)	return 0;
				char x = pop();
				if(ch == ')' && x!='(' ||
					ch == '}' && x!='{' ||
					ch == ']' && x!='[')
					return 0;
			}
		}
		return(top == -1);
	}
};

int main()
{
	cout<<"Enter String : ";
    string str;
    getline(cin, str);
    myStack obj(str.size());
    if(obj.check(str))
    {
    	cout<<"\nBalanced";
    	return 0;
	}
	else
	{
		cout<<"\nNot Balanced";
    	return 0;
	}
}
