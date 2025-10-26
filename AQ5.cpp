#include<bits/stdc++.h>
using namespace std;  
class ExpressionConvertor
{
	public:
		//------------------ stack -------------------
		int stack[100];
		int top;
		ExpressionConvertor()
		{
			top=-1;
		}
		void push(int ch)
		{
			top++;
			stack[top]=ch;
		}
		int pop()
		{
			int ch = stack[top];
			top--;
			return ch;
		}
		
		// -----------------------------------------------------------
		int PostfixEval(string postfix)
		{
			stringstream ss(postfix);
			string token;
			
			while(ss >> token)
			{
				if(isdigit(token[0]))
				{
					push(stoi(token));
				}
				else
				{
					int y = pop();
					int x = pop();
					
					switch(token[0])
					{
						case '+':
							push(x+y);
							break;
						case '-':
							push(x-y);
							break;
						case '*':
							push(x*y);
							break;
						case '/':
							push(x/y);
							break;						
					}		
				}
			}
			return pop();
		} 
};
int main()
{
	ExpressionConvertor obj;
	
 	string exp;
 	cout<<"Enter expression : ";
 	getline(cin, exp);
 	
 	int ans = obj.PostfixEval(exp);
 	
 	cout<<"Postfix Evaluation : "<<ans;
 	
	return 0;
}

