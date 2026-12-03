#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b,tot,cha,ans,pos,aaa,bbb,ggcd;
ll yinshu[1000];
ll num[1000];
void fenjie(ll x){
    ll beiyong=x;
    for(int i=0;i<=100;i++){
        num[i]=0;
    }
    for(ll i=2;(i*i)<=beiyong;i++){
        if(x%i==0){
            tot++;
            yinshu[tot]=i;
            num[tot]=0;
        }
        while(x%i==0){
            num[tot]++;
            x/=i;//cout<<yinshu[tot]<<" "<<num[tot]<<endl;
        }

    }
    if(x>1){
        tot++;
        yinshu[tot]=x;
        num[tot]=1;
    }
}
void dfs(int u,ll now){
    if(u==tot){
        ll iitt=((now-(a%now))%now);
        if(iitt<0){
            //iitt+=now;
        }
        aaa=(a+iitt);
        bbb=(b+iitt);
        ggcd=__gcd(aaa,bbb);
        pos=((aaa/ggcd)*bbb);
        //cout<<now<<" "<<iitt<<" "<<aaa<<" "<<bbb<<" "<<pos<<endl;
        ans=min(ans,pos);
        return;
    }
    ll poss=1;
    for(int i=0;i<=num[u+1];i++){
        dfs(u+1,now*poss);
        poss*=yinshu[u+1];
    }
}
void solve(){
    cin>>a>>b;
    if(a<b){
        swap(a,b);
    }
    tot=0;
    cha=(a-b);
    fenjie(cha);
    ans=(a*b);
    dfs(0,1);
    cout<<ans<<endl;
}
int c,t;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
