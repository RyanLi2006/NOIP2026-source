#include<bits/stdc++.h>
using namespace std;
typedef __int128 i128;
i128 read(){
    i128 res=0,neg=1,p=getchar();
    while(p!=EOF&&(p<'0'||p>'9')){
        if(p=='-')neg=-1;
        p=getchar();
    }
    while(p!=EOF&&('0'<=p&&p<='9')){
        res=10*res+p-'0';
        p=getchar();
    }
    return res*neg;
}
void print(i128 x){
    if(x<0){
        cout<<"-";
        x=-x;
    }
    if(x/10>0)print(x/10);
    char p=x%10+'0';
    cout<<p;
}
int main(){
    freopen("test.in","r",stdin);
    freopen("test.out","w",stdout);
    i128 a=read(),b=read();
    print(a+b);
}
