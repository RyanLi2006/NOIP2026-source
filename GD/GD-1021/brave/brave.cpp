#include<bits/stdc++.h>
#define ll long long
#define N 500005
#define INF 1000000007
using namespace std;
int c,T;
int n,q;
struct m{
    int pos,a;
}a[N];
bool out[N];
int maxn=INT_MIN,minn=INT_MAX;

bool cmp(m x,m y){return x.pos<y.pos;}

int bis(int pos,int f){
    int res=1000000007;
    if(f==1){
        for(int i=1;i<=n;i++){
            if(a[i].pos<=pos||out[i]==1)continue;
            res=i;
            break;
        }
    }else{
        for(int i=n;i>=1;i--){
            if(a[i].pos>=pos||out[i]==1)continue;
            res=i;
            break;
        }
    }
    return res;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){ 
        cin>>n>>q;
        maxn=INT_MIN;minn=INT_MAX;
        for(int i=1;i<=n;i++)cin>>a[i].a;
        for(int i=1;i<=n;i++){cin>>a[i].pos;minn=min(minn,a[i].pos);maxn=max(maxn,a[i].pos);}
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=q;i++){
        	int b,y;
        	ll r;
            cin>>b>>y>>r;
            int f=1;
            memset(out,0,sizeof(out));
            while(r>0){
                int nxt1=bis(y,1);
                int nxt2=bis(y,-1);
                int nxtt=f==1?nxt1:nxt2;
                if(nxtt==INF){
                    break;
                }
                if(nxt1!=INF&&nxt2!=INF&&a[nxt1].a>b&&a[nxt2].a>b)break;
                int pon=a[nxtt].pos;
                int bb=a[nxtt].a;
                r-=abs(y-pon);
                y=pon;
                if(r<0)break;
                if(b>=bb){
                    b+=bb;
                    out[nxtt]=1;
                }else{
                    if(f==1)f=-1;
                    else f=1;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
