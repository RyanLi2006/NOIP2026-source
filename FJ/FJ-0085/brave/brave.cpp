#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll rd(){
    char ch=getchar();
    ll f=1,x=0;
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-48;
        ch=getchar();
    }
    return x*f;
}
const ll N_ = 5e5+10;
ll pre[N_],nx[N_];

ll N,Q,X[N_],a[N_],C,T;

inline ll find(ll* f,ll x){
    return f[x]==x?x:f[x]=find(f,f[x]);
}
inline void init(){
    for(int i=0;i<=N+1;i++)nx[i]=pre[i]=i;
}
inline void work(){
    N=rd();Q=rd();
    for(int i=1;i<=N;i++)a[i]=rd();
    for(int i=1;i<=N;i++)X[i]=rd();
    while(Q--){
        init();
        // cout<<"\n=============\n";
        ll b=rd(),t=rd(),r=rd();
        ll s=upper_bound(X+1,X+1+N,t)-X;
        // cout<<s<<endl;
        if(s>N){
            cout<<b<<' ';//bu yao shan
            continue; 
        }
        ll cnt=0,now=1;
        bool tot=1;
        while(cnt<2){
            // cout<<"here"<<' '<<r<<' '<<s<<' '<<t<<' '<<abs(s-t)<<endl;
            if(tot){
                if(r-abs(X[s]-t)<0||s==0||s==N+1)break;
                r-=abs(X[s]-t);
                t=s;
                tot=0;
            }
            else {
                if(r-abs(X[s]-X[t])<0||s==0||s==N+1)break;
                r-=abs(X[s]-X[t]);
                t=s;
            }
            if(b>=a[s]){
                b+=a[s];
                cnt=0;
                pre[s]=find(pre,s-1),nx[s]=find(nx,s+1);
                // s=nx[s];
            }
            else {
                cnt++;
                now^=1;
                // s=find(pre,s-1);
            }
            if(now)s=nx[s+1];
            else s=pre[s-1];
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    C=rd();T=rd();
    while(T--){
        work();
        // clear();
    }
    return 0;
}