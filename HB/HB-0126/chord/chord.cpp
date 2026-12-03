#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        ll x,y;
        cin>>x>>y;
        if(x>y) swap(x,y);
        if(y%x==0) cout<<(ll)y<<"\n";
        else if(x+1==y) cout<<(ll)x*y<<"\n";
        else{
            ll minu=y-x;
            int end=sqrt(minu);
            ll minn=(ll)x*y;
            for(int i=1;i<=end;i++){
                if(minu%i!=0) continue;
                ll time1=i,time2=minu/i;
                if(time1==1) time1=minu;
                ll y1_=(y+time1-1)/time1*time1;
                ll x1_=y1_-minu;
                ll y2_=(y+time2-1)/time2*time2;
                ll x2_=y2_-minu;
                minn=min(x1_*y1_/__gcd(x1_,y1_),minn);
                minn=min(x2_*y2_/__gcd(x2_,y2_),minn);
            }
            cout<<minn<<"\n";
            //cout<<minu<<"\n";
        }
        
    }
    return 0;
}