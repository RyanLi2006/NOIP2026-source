#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define ull unsigned long long 
#define pb push_back
#define fir first
#define sec second
#define int ll
int c,t;
int ans;
int n;
int a,b;
vector<int>v;
pair<ll,ll>pr[100000];
bool ck(int x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            return false;
        }
    }
    return true;
}
void dfs(int st,int sum){
    if(st==n+1){
        int aa,bb;
        aa=a+((sum-(a%sum))%sum);
        bb=b+((sum-(b%sum))%sum);
        int nans=aa/__gcd(aa,bb)*bb;
        ans=min(ans,nans);
        return;
    }
    int cnt=1;
    dfs(st+1,sum);
    for(int i=1;i<=pr[st].sec;i++){
        cnt*=pr[st].fir;
        dfs(st+1,sum*cnt);
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(pr,0,sizeof pr);
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        ans=a/__gcd(a,b)*b;
        int d=b-a;
        if(d<=1){
            cout<<ans<<endl;
            continue;
        }
        if(ck(d)){
            v.pb(d);
        }else{
            for(int i=2;i*i<=d;i++){
                if(d%i==0){
                    if(ck(d/i)){
                        v.pb(d/i);
                    }
                    if(ck(i)){
                        v.pb(i);
                    }
                }
            }
        }
        sort(v.begin(),v.end());
        n=0;
        for(auto i:v){
            n++;
            pr[n].fir=i;
            while(d%i==0){
                pr[n].sec++;
                d/=i;
            }
        }
        dfs(1,1);
        cout<<ans<<endl;
    }
    return 0;
}
/*
I can't say bad words or I will JinSaiSanNian
So I'm going to say "good" in all my codes :)
A good T1!
Gu Gu Ga Ga!!!
    _______     ________    ________   _______        ___
   |       L   |        |  |        | |       |       |||
  |           |          ||          ||        |      |||
  |       ___ |          ||          ||         |     |||
  |        T  |          ||          ||        |      
   |_______|   |________|  |________| |_______|        O
*/