#include <bits/stdc++.h>
using namespace std;
vector<int>adj_list[100009];
bool found=false;
int main()
{
   
   int n,e;
   cin>>n>>e;
 while(e--){
    int a,b;
    cin>>a>>b;
    adj_list[a].push_back(b);
 }
 int q;
 cin >>q;
 while(q--){
    int A,B;
    cin>>A>>B;
    bool found =false;
    if(A==B){
        found=true;
    }
    else
    {
    for(int child:adj_list[A]){
        if(child==B){
            found=true;
             break;
        }
    }
    }
    if(found)
        cout<<"YES"<<endl;
    else
        cout<<"NO"<<endl;

 }
    return 0;
}