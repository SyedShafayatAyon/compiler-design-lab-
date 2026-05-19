#include <iostream>
#include <fstream>
#include <string>
using namespace std;

bool isNumber(string s)
{
    if(s.empty()) return false;

    for(int i = 0; i < s.length(); i++)
    {
        if(s[i] < '0' || s[i] > '9')
            return false;
    }
    return true;
}

bool isOperator(string s)
{
    return (s=="+" || s=="-" || s=="*" || s=="/" || s=="%" || s=="=");
}

bool isKeyword(string s)
{
    string keywords[] = {"int","float","double","char","if","else","while","for",
                         "return","include","main","namespace","std","iostream","using"};

    for(int i=0;i<15;i++)
    {
        if(s==keywords[i])
            return true;
    }
    return false;
}

bool isPunctuation(char c)
{
    char punct[] = {';',',','(',')','{','}','[',']','"','.','#'};

    for(int i=0;i<11;i++)
    {
        if(c==punct[i])
            return true;
    }
    return false;
}

int main()
{
    ifstream MyReadFile("simple code.txt");

    if(!MyReadFile.is_open())
    {
        cout<<"Error Opening File";
        return 0;
    }

    char ch;
    string token = "";

    while(MyReadFile.get(ch))
    {
        
        if(isalnum(ch) || ch=='_')
        {
            token += ch;
        }
        else
        {
           
            if(!token.empty())
            {
                if(isKeyword(token))
                    cout << token << " -> Keyword" << endl;

                else if(isNumber(token))
                    cout << token << " -> Numeric Constant" << endl;

                else
                    cout << token << " -> Identifier" << endl;

                token = "";
            }

            
            string op(1, ch);
            if(isOperator(op))
            {
                cout << ch << " -> Operator" << endl;
            }
            
            else if(isPunctuation(ch))
            {
                cout << ch << " -> Punctuation" << endl;
            }
        }
    }

    
    if(!token.empty())
    {
        if(isKeyword(token))
            cout << token << " -> Keyword" << endl;

        else if(isNumber(token))
            cout << token << " -> Numeric Constant" << endl;

        else
            cout << token << " -> Identifier" << endl;
    }

    MyReadFile.close();
    return 0;
}