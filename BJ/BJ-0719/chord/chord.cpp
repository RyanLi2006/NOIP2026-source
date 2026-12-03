#include<bits/stdc++.h>
using namespace std;
#define LL long long
int id,T,a,b;
LL ans;
bool flg[100005];
vector<LL> v,prime;
void init(){
    for(int i=2;i<=1e5;i++){
        if(flg[i]) continue;
        prime.push_back(i);
        for(int j=2*i;j<=1e5;j+=i) flg[j]=1;
    }
}
LL fpow(int x,int y){
    LL ans=1;
    while(y){
        if(y&1) ans*=x;
        y>>=1;
        x*=x;
    }
    return ans;
}
void f(int x){
    v.clear();
    LL cnt,p=1,pcnt;
    for(auto i:prime){
        if(x==1) break;
        cnt=0,pcnt=i;
        while(x%i==0){
            cnt++;
            x/=i;
        }
        while(cnt>=p){
            cnt-=p;
            v.push_back(pcnt);
            pcnt*=pcnt;
            p<<=1;
        }
        if(cnt!=0) v.push_back(fpow(i,cnt));
    }
    if(x!=1) v.push_back(x);
}
LL func(int x,int y){
    return 1ll*x*y/__gcd(x,y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    init();
    cin>>id>>T;
    while(T--){
        cin>>a>>b;
        if(b>a) swap(a,b);
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        int del=a-b;
        ans=func(a%del==0 ? a : a+del-a%del,b%del==0 ? b : b+del-b%del);
        f(del);
        for(LL i=0;i<1<<(v.size()+1);i++){
            LL k=1,cnt=i;
            for(auto j:v){
                if(cnt&1) k*=j;
                cnt>>=1;
            }
            ans=min(ans,func(a%k==0 ? a : a+k-a%k,b%k==0 ? b : b+k-b%k));
        }
        cout<<ans<<endl;
    }
}
