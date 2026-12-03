#include<bits/stdc++.h>
using namespace std;
map<int,int>mp;
int lst[10001],yin[100001];
        int cnt=0,sum=0;
void dfs(int x,long long ji){
    if(x==cnt+1){
        yin[++sum]=ji;
        return;
    }
    long long now=1;
    for(int i=0;i<=mp[lst[x]];i++){
        dfs(x+1,ji*now);
        now*=lst[x];
    }
}
int gcd(int a,int b){
    if(b==0)return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
            sum=0;
            mp.clear();
        long long a,b;
        cin>>a>>b;
        if(a<b)swap(a,b);
        int x=a-b;
        for(int i=2;i*i<=x;i++){
            if(x%i==0){
                while(x%i==0){
                    mp[i]++;
                    x/=i;
                }
            }
        }
        if(x>1){
            mp[x]++;
        }
        cnt=0;
        for(auto i:mp){
            lst[++cnt]=i.first;
        }
        dfs(1,1);
        long long ans=0x3f3f3f3f3f3f3f3f;
        for(int i=1;i<=sum;i++){
            long long x=b/yin[i];
            if(b%yin[i]!=0)x++;
            long long y=x*yin[i]-b;
            ans=min(ans,(a+y)*(b+y)/gcd(a+y,b+y));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
//gei ding a,b shu chu min{lcm(a+x,b+x)};
//lcm(a+x,b+x)=(a+x)(b+x)/gcd(b+x,a-b)
//a-b=p1^a1*p2^a2*p3^a3    *pk^ak
