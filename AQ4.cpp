#include<bits/stdc++.h>
using namespace std;  
class ExpressionConvertor
{
	public:
		//------------------ stack -------------------
		char stack[100];
		int top;
		ExpressionConvertor()
		{
			top=-1;
		}
		void push(char ch)
		{
			top++;
			stack[top]=ch;
		}
		char pop()
		{
			char ch = stack[top];
			top--;
			return ch;
		}
		
		//------------ utility functions --------------------------
		
		int getprecedence(char ch)
		{
			if(ch=='^')
				return 3;
			if(ch=='*' || ch=='/')
				return 2; 
			else if(ch=='+' || ch=='-')
				return 1; 
			else
				return 0;
		}
		
		bool isOperand(char ch)
		{
			if(islower(ch))
				return true;
			if(isupper(ch))
				return true;
			if(isdigit(ch))
				return true;
			return false;
		}
		
		// -----------------------------------------------------------
		void InfixtoPostfix(char infix_arg[] , char postfix[])
		{
			char infix[100];
			strcpy(infix, infix_arg);
			 
			strcat(infix,")");
			push('(');
			
			char curr;
			int i = 0; //for infix
			int j = 0; //for postfix
			
			curr = infix[i];
			
			while(curr!='\0')
			{
				if(curr == '(')
				{
					push('(');
				}
				else if(curr == ')')
				{
					char sch = pop();
					while(sch!='(')
					{
						postfix[j] = sch;
						j++;
						sch = pop();
					}
				}
				else if(isOperand(curr))
				{
					postfix[j] = curr;
					j++;
				}
				else
				{
					char sch = pop();
					while(sch!='(' && getprecedence(sch) >= getprecedence(curr))
					{
						postfix[j] = sch;
						j++;
						sch = pop();
					}
					push(sch);	
					push(curr);
				}
				i++;
				curr = infix[i];
			}
			postfix[j] = '\0';
		} 
};
int main()
{
	ExpressionConvertor obj;
	
 	char exp1[100],exp2[100];
 	cout<<"Enter expression : ";
 	cin>>exp1;
 	
 	obj.InfixtoPostfix(exp1 , exp2);
 	
 	cout<<"Postfix Expression : "<<exp2;
 	
	return 0;
}

