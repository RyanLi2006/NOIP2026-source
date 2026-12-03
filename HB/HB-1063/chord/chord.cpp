#include<bits/stdc++.h>
using namespace std;
using ll=long long;
vector<ll> pri;
bool notP[100000005];
void getP(ll n){
    pri.clear();
    memset(notP,0,sizeof(notP));
    for(int i=2;i<=n;i++){
        if(!notP[i]){
            pri.push_back(i);
        }
        
    }
}
ll gcd(ll a,ll b){
    a=abs(a);b=abs(b);
    while(b!=0){
        ll r=a%b;
        a=b;
        b=r;
    }
    return a;
}
ll lcm(ll a,ll b){
    ll g=gcd(a,b);
    return a/g*b;
}
ll ceilDiv(ll a,ll b){
    return a<0?a/b:(a+b-1)/b;
}
ll mrdax(ll a,ll x){
    return ceilDiv(a,x)*x;
}
vector<ll> getYs(ll x){
    vector<ll> ans;
    ans.clear();
    for (ll i = 1; i <= sqrt(x); i++)
    {
        if(x%i==0){
            ans.push_back(i);
        }
    }
    ll ans_size=ans.size();
    for(ll i=1;i<ans_size;i++){
        for(ll j=i;j<ans_size;j++){
            ans.push_back(ans[i]*ans[j]);
        }
    }
    sort(ans.begin(),ans.end());
    vector<bool> del(ans.size(),0);
    for(ll i=1;i<ans.size();i++){
        if(ans[i]==ans[i-1]){
            del[i]=1;
        }
    }
    vector<ll> ans2;
    ans2.clear();
    for(ll i=0;i<ans.size();i++){
        if(!del[i]){
            ans2.push_back(ans[i]);
        }
    }
    return ans2;
}
int main(){

    /*
    let lcm(a+x,b+x) minest
    */

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    if(c>=10&&c<=12){
        // gcd(a+x,b+x)=1
        while(t--){
            ll a,b;
            cin>>a>>b;
            cout<<lcm(a,b);
        }
    }
    else if(c>=1&&c<=9){
        while(t--){
            ll a,b;
            cin>>a>>b;
            ll ans=lcm(a,b),x=0;
            for(ll i=1;i<=1000;i++){
                ll l=lcm(a+i,b+i);
                if(l<ans){
                    x=i;
                    ans=l;
                }
            }
            cout<<ans<<endl;
        }
    }
    else{
        // 
        while(t--){
            ll a,b;
            cin>>a>>b;
            ll c=abs(a-b),g=gcd(a,b);
            if(c==1){
                cout<<lcm(a,b)<<endl;
            }
            else if(a==b){
                cout<<a<<endl;
            }
            else{
                if(a>b){
                    swap(a,b);
                }
                vector<ll> ys=getYs(c);
                ll i=0,aTo=-1;
                while(i<ys.size()){
                    if(ys[i]>=a){
                        aTo=ys[i];
                        break;
                    }
                    ++i;
                }
                if(aTo==-1){
                    aTo=mrdax(a,c);
                }
                ll x=aTo-a;
                cout<<lcm(a+x,b+x)<<endl;
            }
        }
    }
    return 0;
}


/* 3
1 4 4 *
2 5 10
3 6 6 *
4 7 28
5 8 40
6 9 18 *
7 10 70
8 11 88
9 12 36 *
10 13 130
11 14 154
12 15 60 *
13 16 208
14 17 238
15 18 90 *
*/

/* 6
1 7 7 *
2 8 8 *
3 9 9 *
4 10 20
5 11 55
6 12 12 *
7 13 91
8 14 56
9 15 45
10 16 80
11 17 187
12 18 36 *
13 19 247
14 20 140
15 21 105
*/

/* 9
1 10 10 *
2 11 22
3 12 12 *
4 13 52
5 14 70
6 15 30
7 16 112
8 17 136
9 18 18 *
10 19 190
11 20 220
*/

// ----- 6=2*3

/* 6
4 10 20
5 11 55
6 12 12 *
7 13 91
8 14 56
9 15 45
*/

/* 12
4 16 16 *
5 17 85
6 18 18
7 19 133
8 20 40
9 21 63
10 22 110
*/

/* 18
4 22 44
5 23 115
6 24 24 *
7 25 175
8 26 104
9 27 27
10 28 140
*/

// 11:10 finished debug,all lang'yi test ac
// 11:45 fixing
// 12:03 fixed