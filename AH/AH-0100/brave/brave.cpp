#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5e5+5;
ll n,a[N],x[N];
ll st[N][30];
ll sum[N];

ll getmx(int l,int r){
    int len=r-l+1;
    int t=log2(len*1.0);
    return max(st[l][t],st[r-(1<<t)+1][t]);
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll c,T; cin>>c>>T;
    for(int m=1;m<=T;m++){
		int q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        a[0]=a[n+1]=-1e9;
        for(int i=1;i<=n;i++) cin>>x[i];

        for(int i=0;i<=n+1;i++) st[i][0]=a[i];
        for(int i=1;i<=25;i++)
            for(int j=0;j+(1<<i)-1<=n+1;j++)
                st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);

        while(q--){
            ll b,y,tim; cin>>b>>y>>tim;
            int lf,rf; //即将探索之地

            int l=1,r=n+1;
            while(l<=r){
                int mid=(l+r)>>1;
                if(x[mid]>=y) r=mid-1;
                else l=mid+1;
            }
            rf=r+1;
            l=0,r=n;
            while(l<=r){
                int mid=(l+r)>>1;
                if(x[mid]<=y) l=mid+1;
                else r=mid-1;
            }
            lf=l-1;
            //找勇者位置

            int dir=1;
            int flag=3; //是否不动弹
            while(tim>0){ //最多转log2(1e9)次
                int l,r;
				ll last=b;
                if(dir){ //面朝正方向
                    if(tim<x[rf]-y) break;
                    l=rf,r=n;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(getmx(l,mid)<=b && x[mid]-y<=tim) l=mid+1;
                        else r=mid-1;
                    }
                    if(l-1<rf){
                        tim-=x[rf]-y;
                        y=x[rf];
                        dir=0;
                    }else{
						b+=sum[l-1]-sum[rf-1];
						rf=l;
                        if(b<a[rf]) dir=0;
                        tim-=x[rf]-y;
                        y=x[rf];
					}
                }else{
                    if(tim<y-x[lf]) break;
                    l=1,r=lf;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(getmx(mid,r)<=b && y-x[mid]<=tim) r=mid-1; //r+1
                        else l=mid+1;
                    }
                    if(r+1>lf){
                        tim-=y-x[lf];
                        y=x[lf];
                        dir=1;
                    }else{
                        b+=sum[lf]-sum[r];
                        lf=r;
                        if(b<a[lf]) dir=1;
                        tim-=y-x[lf];
                        y=x[lf];                        
                    }
                }
                if(b!=last) flag=3;
                else{
                    flag--;
                    if(flag==0) break;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }

    return 0;
}
