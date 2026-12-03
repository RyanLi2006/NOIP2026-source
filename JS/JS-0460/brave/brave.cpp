//big#Surprise@26

#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q,b,y,r;
int aa[500010],x[500010];
int sum[500010];
int vis[500010];
map<int,int> mp;
int abss(int x){
    return max(x,-x);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while (T--){
        cin>>n>>q;
        mp.clear();
        for (int i=1;i<=n;i++){
            cin>>aa[i];
        }
        for (int i=1;i<=n;i++){
            cin>>x[i];
            mp[x[i]]=i;
        }
        for (int i=1;i<=n;i++){
            sum[i]=sum[i-1]+aa[i];
        }
        while (q--){
            for (int i=1;i<=n;i++) vis[i]=0;
            cin>>b>>y>>r;
            int curr=1;
            if (r<=1000){
                int cnt=0;
                for (int i=1;i<=r;i++){
                    y+=curr;
                    //cout<<"now:"<<y<<endl;
                    if (mp[y]!=0 && vis[mp[y]]==0){
                        if (b>=aa[mp[y]]){
                            cnt=0;
                            vis[mp[y]]=1;
                            b+=aa[mp[y]];
                        }
                        else{
                            curr=-curr;
                            cnt++;
                            if (cnt==2){
                                break;
                            }
                        }
                    }
                }
                cout<<b<<" ";
            }
            //else if (y<x[1]){
                
            //}
            
            else{
                int t=0;
                int cnt=0;
                int tar=lower_bound(x+1,x+n+1,y)-x;
                int left=tar-1,right=tar;
                while (t<=r){
                    if (tar<1 || tar>n) break;
                    //cout<<"now target:"<<tar<<endl;
                    t+=abss(tar-y);
                    if (b>=aa[tar]){
                        cnt=0;
                        b+=aa[tar];
                        if (curr==1){
                            right++;
                            tar=right;
                        }
                        else{
                            left--;
                            tar=left;
                        }
                    }
                    else{
                        cnt++;
                        if (cnt==2){
                            break;
                        }
                        curr=-curr;
                        if (curr==1){
                            tar=right;
                        }
                        else{
                            tar=left;
                        }
                    }
                }
                cout<<b<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}