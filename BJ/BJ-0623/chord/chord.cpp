#include<iostream>
#define int long long
#define endl '\n'
using namespace std;

const int MAXN=1e6+5;
int c,t,a,b,cnt,p[MAXN];
int gcd(int x,int y){
    if(y==0)return x;
    return gcd(y,x%y);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        int d=b-a;
        cnt=0;
        for(int i=1;i*i<=d;i++)
            if(d%i==0)p[++cnt]=i;
        int tcnt=cnt;
        for(int i=tcnt;i>=1;i--)
            if(d/p[i]!=p[i])
                p[++cnt]=d/p[i];
        int blck=-1;
        for(int i=cnt;i>=1;i--)
            if(d/p[i]>=a){
                blck=p[i];
                break;
            }
        if(blck==-1){
            if(d==0){
                cout<<a<<endl;
                continue;
            }
            int md=a%d;
            int na=a,nb=b;
            if(md!=0)na=na-md+d,nb=nb-md+d;
            cout<<na*nb/gcd(na,nb)<<endl;
        }
        else cout<<d/blck*(blck+1)<<endl;
    }
    return 0;
}