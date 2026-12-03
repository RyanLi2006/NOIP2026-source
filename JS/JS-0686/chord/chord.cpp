#include<bits/stdc++.h>
using namespace std;
void solve(){
    int a,b;cin>>a>>b;
    if(a==b){
        cout<<a<<endl;
        return;
    }
    if(a>b){swap(a,b);}
    int d=b-a,e=b-a;
    map<int,int> num;
    for(int i=2;i*i<=d;i++){
        int j=0;long long cur=i;
        for(;cur<=(1LL*e*i);cur*=(1LL*i),j++){
            if((e*1LL)%cur !=0){
                e/=(cur/i);
                break;
            }
        }
        if(j!=0){
            num[i]=j;
        }
    }
    if(e!=1 && e!=0){
        num[e]=1;
    }
    queue<int> mul;mul.push(1);
    queue<int> val;
    for(auto& it:num){
        while(!mul.empty()){
            for(int i=0,cur=1;i<=it.second;i++,cur*=it.first){
                val.push(mul.front()*cur);
            }mul.pop();
        }
        swap(val,mul);
    }
    vector<int> mods;
    while(!mul.empty()){
        mods.push_back(mul.front());mul.pop();
    }
    sort(mods.begin(),mods.end());
    long long ans=1LL*a*b;
    for(auto& it:mods){
        int x=(it-(a%it))%it;
        ans=min(ans,1LL*(a+x)*(b+x)/it);
    }cout<<ans<<endl;
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c;cin>>c;
    int t;cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
