#include <bits/stdc++.h>
#define ll long long
using namespace std;



int read(){
    int f=1,res=0; char ch=getchar_unlocked();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }
    while(isdigit(ch)){
        res=res*10+ch-'0'; 
        ch=getchar_unlocked();
    }
    return f*res;
}



int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int a,b;
    a=read(); b=read();
    cout<<a+b;







    return 0;
}