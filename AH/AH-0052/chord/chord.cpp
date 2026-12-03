#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;

int c,T;
ll a,b;

ll gcdd(ll a,ll b){
    if(a<b) swap(a,b);
    while(b){
        ll ta=a,tb=b;
        a=tb;
        b=ta%tb;
    }
    return a;
}

ll dire(ll ap,ll bp,ll x){
    ll l=1,r=ap;
    while(l<r){
        ll mid=(l+r)/2;
        if(mid*bp>ap*(mid+x)) r=mid;
        else l=mid+1;
    }
    return l;
}

void solveB(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    ll pos=b-a,ans=a/gcdd(a,b)*b;
    for(ll i=1;i<=pos;i++){
        if(pos%i!=0) continue;
        ll t2=dire(a,b,i),t1;
        t1=t2+i;
        ll now=pos/i*t1*t2;
        //if(ans>=now)cout<<i<<" "<<t1<<" "<<t2<<" "<<now<<endl;
        //cout<<i<<" "<<t1<<" "<<t2<<" "<<now<<endl;
        ans=min(ans,now);
    }
    cout<<ans<<"\n";
    return ;
}

void solveC(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    ll pos=b-a,ans=a/gcdd(a,b)*b,t1,t2;
    ll i=1;
    t2=dire(a,b,i);
    t1=t2+i;
    ll now=pos/i*t1*t2;
    ans=min(ans,now);
    i=pos;
    t2=dire(a,b,i);
    t1=t2+i;
    now=pos/i*t1*t2;
    ans=min(ans,now);
    cout<<ans<<"\n";
    return ;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>T;
    while(T--){
        if(c>=16&&c<=18) solveC();
        else solveB();
    }
    return 0;
}
