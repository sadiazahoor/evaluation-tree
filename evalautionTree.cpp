#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string postfix;

    cout<<"Enter Postfix: ";
    cin>>postfix;

    int stack[100];
    int top=-1;

    for(int i=0;i<postfix.length();i++)
    {
        char ch=postfix[i];

        if(isdigit(ch))
        {
            stack[++top]=ch-'0';
        }

        else
        {
            int a=stack[top--];
            int b=stack[top--];

            switch(ch)
            {
                case '+':
                    stack[++top]=b+a;
                    break;

                case '-':
                    stack[++top]=b-a;
                    break;

                case '*':
                    stack[++top]=b*a;
                    break;

                case '/':
                    stack[++top]=b/a;
                    break;
            }
        }
    }

    cout<<"Result = "<<stack[top];

    return 0;
}
