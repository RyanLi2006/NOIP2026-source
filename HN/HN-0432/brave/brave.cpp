//09 34 5/10 20pts
#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define d() ;
//#define d() cerr<<"L"<<__LINE__<<endl
#define de(x) ;
//#define de(x) cerr<<#x<<":"<<x<<endl
using namespace std;
const int N=5e5+5;
int a[N],x[N];
bool f[N];
void help(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1;i<=q;i++){
        int b,y,r;
        cin>>b>>y>>r;
        if(y>x[n]){
            cout<<b<<" ";
            continue;
        }
        for(int j=1;j<=n;j++){
            f[j]=true;
        }
        int pos;
        for(int j=1;j<=n;j++){
            if(x[j]>=y){
                pos=j;
                break;
            }
        }
        int t=1;
        int lst=0,llst=0;
        while(r>=0){de(pos);
            r-=abs(y-x[pos]);
            y=x[pos];
            if(r<0){
                break;
            }
            if(a[pos]<=b){
                b+=a[pos];
                f[pos]=false;d();
            }
            else{
                //t*=-t; <-I spent ~1h to find this bug...
                t*=-1;
            }
            llst=lst;
            lst=pos;
            pos+=t;
            while(pos>=1&&pos<=n&&!f[pos]){
                pos+=t;
            }
            if(pos<1||pos>n||pos==llst){
                break;
            }
        }
        cout<<b<<" ";
    }
    return;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);//Will this be ok?
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        help();
        cout<<endl;
    }
    return 0;
}
/*
in:
0 1
6 6
21 17 6 20 18 15
-248809367 -248809347 -248809335 -248809316 -248809298 -248809292
18 -248809379 501
26 -248809301 929
14 -248809368 629
24 -248809274 764
14 -248809301 603
12 -248809284 913
ans:
18 59 14 24 14 12
*/
/*
Hi there! This is Luogu 740325.
...
I've tried to get more pts in this problem since ~1h ago.
And just now I found my idea (see brave_bac2.cpp) is fake.
...
At least I won't lost anything more.
Because I've already AFOed.
...
By the way, I'm a furry.
...
Welcome to contact me if you see these words.
...
Wish the world were full of love and peace!
*/
