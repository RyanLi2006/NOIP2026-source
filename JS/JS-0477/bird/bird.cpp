#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005,M=1e9+10;
int v[N];
int qp(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%M;
        a=a*a%M;
        b/=2;
    }
    return res%M;
}
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        bool f1=0,f2=0;
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>v[i];
            if(v[i]!=0)f1=1;
            if(v[i]!=i)f2=1;
        }

        if(f1==0){
            int m=n*n;
            cout<<((qp(p,m+1)-1)/(p-1))%M<<'\n';
            continue;
        }
        if(f2==0){
            int m1=n*n; int m2=n-1;
            int res1=((qp(p,m1+1)-1)/(p-1))%M;
            int res2=((qp(p,m2+1)-1)/(p-1))%M;
            cout<<(res1-res2)%M<<'\n';
            continue;
        }
        if(n<=3){
            set<int> s;
            int ans=0;
            if(n==1){
                s.insert(1);s.insert(v[1]);
            }
            if(n==2){
                s.insert(v[1]+v[2]);s.insert(v[1]+2);s.insert(v[2]+1);s.insert(3);s.insert(2);s.insert(4);
            }
            if(n==3){
                int sum=v[1]+v[2]+v[3];
                s.insert(sum);s.insert(sum+1-v[1]);s.insert(sum+2-v[2]);s.insert(sum+3-v[3]);
                for(int i=2;i<=4;i++)s.insert(i+v[3]);
                s.insert(v[2]+4);
                for(int i=4;i<=6;i++)s.insert(i+v[1]);
                for(int i=3;i<=9;i++)s.insert(i);
            }
            for(auto x:s){
                ans=(ans+qp(p,x))%M;
            }
            cout<<ans<<'\n';
            continue;
        }
    }
}


