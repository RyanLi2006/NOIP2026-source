#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,ans;
bool su1(ll s){
    bool flag=1;
    for(ll i=2;i*i<=s;i++){
        if(s%i==0){
            flag=0;
            break;
        }
    }
    return flag;
}
ll su2(ll s,ll u){
    ll j=s-u,an,si;
    for(ll i=2;i<=s;i++){
        if(s%i==0){
            si=s/i;
            if(si>=u&&(si-u)<j){
                an=si;
                j=si-u;
            }
        }
    }
    return an;
}
ll gcd(ll a,ll b){
    if(b==0)return a;
    else return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ll maxa,minb,c;
        maxa=max(a,b);
        minb=min(a,b);
        c=maxa-minb;
        if(c==0||minb==1)ans=maxa;
        else if(c==1)ans=maxa*minb;
        else{
            ll x;
            if(su1(c)){
                if(maxa%c==0&&minb%c==0);
                else{
                    x=c-(maxa%c);
                    maxa+=x;
                    minb+=x;
                }
                ll g=gcd(maxa,minb);
                ans=maxa*minb/g;
            }else{
                if(c>=minb){
                    x=su2(c,minb)-minb;
                    maxa+=x;
                    minb+=x;
                }else{
                    x=c-(maxa%c);
                    maxa+=x;
                    minb+=x;
                }
                ll g=gcd(maxa,minb);
                ans=maxa*minb/g;
            }
        }
        cout<<ans<<"\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
