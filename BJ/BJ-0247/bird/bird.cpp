/*
1050:kai C
1056:这我是连暴力都不会写阿。
1114:没有任何思路，让我枚举全排列检查都不会。跳题。
1224:欢迎回来。 
1228:那还说啥了尝试写一个dfs.
1230:写不出来。
*/

#include<bits/stdc++.h>
using namespace std;
const int N=5030,mod=1e9+7;
long long ctest,_,n,p,a[N],ans,b[N];
long long pp(long long a,long long b){
    long long res=1;
    while(b){
        if(b&1)res*=a,res%=mod;
        a*=a,a%=mod;
        b>>=1;
    }
    return res;
}
set<vector<int> > st;
void dfs(int now){
    if(now==n+1){
        //cout<<"now!!!!!\n";
        vector<int> tmp;
        for(int i=1;i<=n;i++){
            //cout<<b[i]<<" ";
            tmp.push_back(b[i]);
        }
        //cout<<"\n";
        if(!st.count(tmp)){
            //cout<<"count!\n";
            st.insert(tmp);
            long long tt=1;
            for(auto v : tmp){
                // cout<<v<<" ";
                tt=tt*pp(p,v)%mod;
            }
            // cout<<"\n";
            //cout<<tt<<"\n";
            ans=(ans+tt)%mod;
        }
        //else cout<<"have"<<'\n';
        return ;
    }
    long long c[1001];
    for(int i=1;i<=n;i++)c[i]=b[i];
    //cout<<"\n";
    for(int l=1;l<=now;l++){
        for(int r=now;r<=n;r++){
            //cout<<"now="<<now<<","<<l<<"->"<<r<<"\n";
            for(int k=l;k<=r;k++){
                b[k]=now;
            }
            dfs(now+1);
            for(int k=l;k<=r;k++){
                b[k]=c[k];
            }
            //cout<<"re";
            // for(int i=1;i<=n;i++){
            //     cout<<b[i]<<" ";
            // }
        }
    }
    // cout<<"here\n";
    // for(int i=1;i<=n;i++){
    //     cout<<b[i]<<" ";
    // }
    // cout<<"\n";
    dfs(now+1);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>ctest>>_;
    while(_--){
        ans=0,st.clear();
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i],b[i]=a[i];
        }
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}