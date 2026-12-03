#include<bits/stdc++.h>
using namespace std;
#define LL long long

const int N = 5e5+5;
int c,t,n,q,a[N];
LL x[N],b,y,r;
bool bj[N];

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i = 1;i<=n;i++) cin>>a[i];
        for(int i = 1;i<=n;i++) cin>>x[i];
        while(q--){
            memset(bj,false,sizeof(bj));
            int fx=1;
            cin>>b>>y>>r;
            int down=0,up=n,mid;
            while(down<up){
                mid=(down+up+1)/2;
                if(x[mid]<=y) down=mid;
                else up=mid-1;
            }
            int now = down,whileall=0;
            bool nochange=false;
            while(r>0){
                int nex;
                if(fx==1){
                    for(nex = now+1;nex<=n;nex++){
                        if(!bj[nex]) break;
                    }
                    if(nex>n) nochange=true;
                }else{
                    for(nex = now-1;nex>=1;nex--){
                        if(!bj[nex]) break;
                    }
                    if(nex<1) nochange=true;
                }
                if(nochange) break;
                r-=abs(x[nex]-y);
                if(r<0) break;
                if(a[nex]>b){
                    whileall++;
                    fx=(fx+1)%2;
                    now=nex;
                    y=x[nex];
                    if(whileall==2) break;
                }else{
                    whileall=0;
                    bj[nex]=true;
                    b+=a[nex];
                    now=nex;
                    y=x[nex];
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
