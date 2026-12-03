#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define endl '\n'
using namespace std;
int atd,btd;
/*
inline int gcd(int a,int b){
    if(!b)return a;
    return gcd(b,a%b);
}
*/
void solve(){
    cin>>atd>>btd;
    if(atd==btd){
        cout<<atd<<endl;
        return;
    }
    if(atd<btd)swap(atd,btd);
    int d=atd-btd,mn=1e18;
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            int gc=i;
            int x=((btd-1)/gc+1)*gc-btd;
            mn=min(mn,(atd+x)*(btd+x)/gc);
            if(i*i!=d){
                gc=d/i;
                x=((btd-1)/gc+1)*gc-btd;
                mn=min(mn,(atd+x)*(btd+x)/gc);
            }
        }
    }
    /*
    for(int i=0;i<=d;i++)
        mn=min(mn,(atd+i)*(btd+i)/gcd(btd+i,d));
    */
    cout<<mn<<endl;
}
//g++ A.cpp -o A -std=c++14 -g -O1 -Wall -Wextra -Wshadow -fsanitize=address,undefined
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T=1;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
/*
08:30 可恶好像不会解压文件
08:40 解压成功发现T1简单题
08:50 发现自己敲了一个暴力
08:53 发现可以分解因数
09:14 T1通过大样例
*/
