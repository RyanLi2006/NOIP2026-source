#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5000;
const int M=1e9+7;
int a[N+5];
int c,T;
int n,p;
int ans;
int fast_pow(int t){
    if(t==0) return 1;
    if(p==1) return 1;
    int summ=p;
    int cnt=1;
    while(t){
        if(t%2==1) cnt*=summ;
        cnt%=M;
        summ*=summ;
        summ%=M;
        t/=2;
    }
    return cnt;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>T;
    while(T--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        if(c>=0){
            vector<int>v;
            int cnt=0;
            for(int i=1;i<=n;++i){
                v.push_back(a[i]);
                cnt+=a[i];
            }
            // cout<<fast_pow(cnt)<<'\n';
            ans+=fast_pow(cnt);
            map<vector<int>,int>mp;
            queue<vector<int> >q;
            mp[v]=1;
            q.push(v);
            while(q.size()){
                vector<int>u;
                u=q.front();
                for(int i=0;i<n;++i){
                    for(int l=i;l>=0;--l){
                        for(int r=i;r<n;++r){
                            cnt=0;
                            for(int j=l;j<=r;++j){
                                u[j]=i+1;
                            }
                            if(mp[u]==0){
                                // cout<<'e'<<'\n';
                                mp[u]=1;
                                q.push(u);
                                for(auto t:u){
                                    // cout<<t<<' ';
                                    cnt+=t;
                                }
                                // cout<<i+1<<' '<<l+1<<' '<<r+1<<' '<<cnt<<' '<<fast_pow(cnt)<<'\n';
                                ans+=fast_pow(cnt);   
                                ans%=M;
                            }
                            u=q.front();
                        }
                    }
                    // cout<<i<<'f'<<'\n';
                }
                q.pop();
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
//baoli!!!!!!!!!
//baoli!!!!!!!!!
//baoli!!!!!!!!!
//zhong yao de shi qing shuo san bian
//zai xie 2h zheng jie wo shi ******