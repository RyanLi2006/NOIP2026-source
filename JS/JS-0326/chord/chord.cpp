#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<int>yin;
struct Node{
    int num,ci;
};
void fin(int x){
    int ki=x;
    vector<Node>ji;
    for(int i=2;i*i<=x;i++){
        int k=1;
        while(x!=1&&x%i==0){
            int h=pow(i,k++);
            yin.push_back(pow(i,k));
            for(auto i:ji){
                int num=i.num,ci=i.ci;
                for(int l=1;l<=ci;l++){
                    yin.push_back(h*num);
                    num*=i.num;
                }
            }
            x/=i;
        }
        if(k!=1){
            ji.push_back({i,k-1});
        }
    }
    yin.push_back(1);
    yin.push_back(ki);
    return;
}
signed main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b,ans=LONG_MAX;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);
        yin.clear();
        fin(b-a);
        for(auto i:yin){
                int x=a/i,y=b/i;
                if(a%i)x++;
                if(b%i)y++;
                ans=min(ans,x*i*y);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
