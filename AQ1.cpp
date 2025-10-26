#include<bits/stdc++.h>
using namespace std;

class myStack
{
    int *a;
    int max, top = -1;
public:
    myStack()
    {
        cout<<"Enter Size Of Stack : ";
        cin>>max;
        a = new int[max];
    }
    void push()
    {
        if(top == max-1)
        {
            cout<<"\nOverflow\n";
            return;
        }
        else
        {
            int el;
            cout<<"\nEnter Element To Add : ";
            cin>>el;
            top++;
            a[top] = el;
        }
    }
    void pop()
    {
        if(top == -1)
        {
            cout<<"\nStack Is Empty\n";
            return;
        }
        else
        {
            cout<<"\nElement "<<a[top]<<" popped\n";
            top--;
        }
    }
    void peek()
    {
        if(top == -1)
        {
            cout<<"\nStack Is Empty\n";
            return;
        }
        else
        {
            cout<<"\nTop Element : "<<a[top]<<endl;
        }
    }
    void isFull() 
	{
    	if(top == max-1)
        {
            cout<<"\nStack Is Full\n";
            return ;
        }
		else
		{
			cout<<"\nStack Is Not Full\n";
            return ;
		}
	}
	void isEmpty() 
	{
		if(top == -1) 
		{
			cout<<"\nStack Is Empty\n";
            return ;
		}
		else
		{
			cout<<"\nStack Is Not Empty\n";
            return ;
		}
	}
	void display() 
	{
		if(top == -1)
        {
            cout<<"\nStack Is Empty\n";
            return;
        }
        cout<<"\n----STACK----\n";
        for(int i = top; i >= 0; i--) 
        {
        	cout<<a[i]<<endl;
		}
	}
};

int main()
{
    myStack obj;
    while(1)
    {
        int ch;
        cout<<"\n----MENU----";
        cout<<"\n1. PUSH";
        cout<<"\n2. POP";
        cout<<"\n3. IS EMPTY?";
        cout<<"\n4. IS FULL?";
        cout<<"\n5. DISPLAY";
        cout<<"\n6. PEEK";
        cout<<"\n7. EXIT";
        cout<<"\nEnter Choice : ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                obj.push();
                break;
            case 2:
                obj.pop();
                break;
            case 3:
                obj.isEmpty();
                break;
            case 4:
                obj.isFull();
                break;
            case 5:
                obj.display();
                break;
            case 6:
                obj.peek();
                break;
            case 7:
                cout<<"\nExiting...";
                return 0;
            default:
                cout<<"\nINVALID!!";
                break;
            
        }
    }
}
