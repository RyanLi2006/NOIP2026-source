#include <bits/stdc++.h>
using namespace std;
const int n=100000;
int c,T,m;
bool ip[100010];
long long a,b,g,qa,qb,s,p[100010];
int gcd(int x,int y){
    if(!y)return x;
    return gcd(y,x%y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
//    ios::sync_with_stdio(false);
  //  cin.tie(nullptr);cout.tie(nullptr);
    for(int i=2;i<=n;++i){
        if(!ip[i])p[++m]=i;
        for(int j=1;j<=m;++j){
            if(i*p[j]>n)break;
            ip[i*p[j]]=1;
            if(i%p[j]==0)break;
        }
    }
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        g=abs(a-b);
        vector<pair<int,int>>e;
        vector<int>f;
        for(int i=1;p[i]*p[i]<=g;++i){
            int x=0;
            while(g%p[i]==0){
                g/=p[i];
                x++;
            }
            if(x)e.push_back({p[i],x});
        }
        if(g!=1)e.push_back({g,1});
        f.push_back(1);
        for(auto i:e){
            int sz=f.size(),x=i.first,y=i.second,h=1;
            for(int k=1;k<=y;++k){
                h*=x;
                for(int j=0;j<sz;++j){
                    f.push_back(f[j]*h);
                }
            }
        }
        s=a/gcd(a,b)*b;
        for(auto i:f){
            qa=(a+i-1)/i;
            qb=(b+i-1)/i;
            qa=qa*i;
            qb=qb*i;
            s=min(s,qa/gcd(qa,qb)*qb);
        }
        cout<<s<<endl;
    }
    return 0;
}
