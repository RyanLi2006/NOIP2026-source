#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using uint=unsigned int;
using LLL=__int128;
using uLLL=unsigned __int128;
int Type;
template<typename T>
void read(T &x){
    x=0;bool flag=false;char ch=getchar();
    while(ch<'0'||'9'<ch){if(ch=='-')flag=true;ch=getchar();}
    while('0'<=ch&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    x=(flag?-x:x);
}
template<typename T>
void output(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) output(x/10);
    putchar(x%10+'0');
}
#define debug(x) cerr<<#x<<": "<<x<<"\n";
const int P=1e9+7;
int n,p;
set<string> st;
int pw[1000];
void dfs(string now){
    if(st.count(now)) return;
    st.insert(now);
    string tmp=now;
    for(int i=0;i<n;++i){
        for(int j=i;j<n;++j){
            for(int k=i;k<=j;++k){
                fill(now.begin()+i,now.begin()+j+1,k+'1');
                dfs(now);
                now=tmp;
            }
        }
    }
}
int a[11005];
void Main(){
    st.clear();
    read(n);read(p);
    string now;
    now.assign(n,'0');
    for(int i=0;i<n;++i){
        read(a[i]);
        now[i]=a[i]+'0';
    }
    pw[0]=1;
    for(int i=1;i<1000;++i){
        pw[i]=(ll)pw[i-1]*p%P;
    }
    dfs(now);
    ll res=0;
    for(string tmp:st){
        int sum=0;
        for(int i=0;i<n;++i){
            sum+=tmp[i]-'0';
        }
        res+=pw[sum];
        if(res>=P) res-=P;
    }
    output(res);
    putchar('\n');
    // cout<<res<<"\n";
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int Tcases=1;
    read(Type);
    read(Tcases);
    while(Tcases--) Main();
    return 0;
}
/*
g++ -O2 bird.cpp -o bird -Wall -Wextra -static -std=c++14
1 3 14 86 645


*/