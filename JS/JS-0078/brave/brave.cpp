#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;
int C,T;
int n,q;
const int N=500005;
ll a[N],pre[N],suf[N];
int x[N];
vector<ll> vec;
vector<int> xx;
void solve9(){
    for(int i=1;i<=q;i++){
        ll b,r;
        int y;
        scanf("%lld%d%lld",&b,&y,&r);
        int nxt=lower_bound(x+1,x+n+1,y)-x;
        int L=nxt-1,R=nxt;
        ll cur=b,pos=y,t=0,f=1,cnt=0;
        while(true){
            if(nxt>n||nxt<1){
                printf("%lld",cur);
                printf((i==q)?"\n":" ");
                break;
            }
            t+=abs(x[nxt]-pos);
            pos=x[nxt];
            if(t>r){
                printf("%lld",cur);
                printf((i==q)?"\n":" ");
                break;
            }
            if(cur>=a[nxt]){
                cur+=a[nxt];
                nxt+=f;
                R=max(R,nxt);
                L=min(L,nxt);
                cnt=0;
            }
            else{
                if(nxt==R)nxt=L;
                else nxt=R;
                f=-f;
                cnt++;
                if(cnt==2){
                    printf("%lld",cur);
                    printf((i==q)?"\n":" ");
                    break;
                }
            }
        }
    }
    return;
}
void solve15(){
    for(int i=1;i<=n;i++){
        pre[i]=pre[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        a[i]-=pre[i-1];
        a[i]=max(a[i],0ll);
    }
    vec.clear();
    xx.clear();
    for(int i=1;i<=n;i++){
        if(vec.empty()||vec[(int)(vec.size())-1]<a[i]){
            vec.push_back(a[i]);
            xx.push_back(i);
            //cout<<a[i]<<" "<<i<<endl;
        }
    }
    xx.push_back(n+1);
    int x1=x[1];
    for(int i=1;i<=n;i++){
        x[i]-=x1;
    }
    for(int i=1;i<=q;i++){
        ll b,r;
        int y;
        scanf("%lld%d%lld",&b,&y,&r);
        //y<x1
        r-=x1-y;
        if(r<0){
            printf("%lld",b);
            printf((i==q)?"\n":" ");
            continue;
        }
        int far=upper_bound(x+1,x+n+1,r)-x-1;
        int cant=upper_bound(vec.begin(),vec.end(),b)-vec.begin();
        //cout<<cant<<endl;
        int pos=xx[cant]-1;
        //cout<<far<<" "<<pos<<endl;
        int R=min(pos,far);
        printf("%lld",pre[R]+b);
        printf((i==q)?"\n":" ");
    }
    return;
}
signed main(){
    //123457
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        //clear
        scanf("%d%d",&n,&q);
        for(int i=0;i<=n+1;i++){
            a[i]=pre[i]=x[i]=0;
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&x[i]);
        }
        //solve15();

        if(C>=15&&C<=17){
            solve15();
        }
        else{//C<=9
            solve9();
        }
    }
    return 0;
}
