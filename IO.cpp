/*Task:
Read 3 numbers from stdin and print their sum to stdout
Input format:
one line that contains 2 space-separated integers:
a,b, and c.
Output format:
Print the sum of three numbers on a single line*/

#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    cout<<(a+b+c)<<endl;
    return 0;
}