#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T,n,q,a,x,s,t,lef,righ;
ll pre[400005];
vector<int> v,g;
bool vis[200005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        v.clear();
        g.clear();
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a;
            v.push_back(a);
        }
        for(int i=1;i<=n;i++){
            cin>>a;
            g.push_back(a);
        }
        if(c>=10&&c<=12){
            for(int i=0;i<n;i++){
                pre[i]=0;
            }
            pre[0]=v[0];
            for(int i=1;i<n;i++){
                pre[i]=pre[i-1]+v[i];
            }
        }
        for(int i=1;i<=q;i++){
            for(int j=0;j<=n;j++) vis[j]=0;
            cin>>s>>x>>t;
            ll ans=0;
            int op=1;
            ll cnt=0;
            bool flag=1;
            auto it=lower_bound(g.begin(),g.end(),x);
            int y=it-g.begin();
            y--;
            lef=y+1;
            righ=n-lef;
            if(g[y+1]-x>t){
                cout<<s<<' ';
                continue;
            }
            if(v[y+1]>s&&x-g[y]<=t&&v[y]<=s){
                cnt+=x-g[y];
                s+=v[y];
                x=g[y];
                op=0;
                lef--;
            }
            if(c>=10&&c<=12){
                while(cnt<t||s<30){
                    if(op==1){
                        if(y>=n-1) break;
                        if(vis[y+1]){
                            if(g[y+1]-x+cnt>t) break;
                            cnt+=g[y+1]-x;
                            x=g[y+1];
                            y++;
                        }
                        if(v[y+1]<=s){
                            if(g[y+1]-x+cnt>t) break;
                            cnt+=g[y+1]-x;
                            x=g[y+1];
                            flag=1;
                            s+=v[y+1];
                            y++;
                            vis[y]=1;
                            righ--;
                        }
                        else{
                            if(!flag) break;
                            flag=0;
                            op=0;
                        }
                    }
                    else{
                        if(y==0) break;
                        if(vis[y-1]){
                            if(x-g[y-1]+cnt>t) break;
                            cnt+=x-g[y-1];
                            x=g[y-1];
                            y--;
                        }
                        if(v[y-1]<=s){
                            if(x-g[y-1]+cnt>t) break;
                            cnt+=x-g[y-1];
                            x=g[y-1];
                            flag=1;
                            s+=v[y-1];
                            y--;
                            vis[y]=1;
                            lef--;
                        }
                        else{
                            if(!flag) break;
                            flag=0;
                            op=1;
                        }
                    }
                }
                if(cnt<t&&y<n-1&&y!=0){
                    if(op){
                        auto h=upper_bound(g.begin(),g.end(),t-cnt+x);
                        int k=h-g.begin();
                        k--;
                        if(k<y) cout<<s<<' ';
                        else{
                            cout<<s+pre[k]-pre[n-righ-1]<<' ';
                        }
                    }
                    else{
                        auto h=lower_bound(g.begin(),g.end(),x-t+cnt);
                        int k=h-g.begin();
                        if(k>y) cout<<s<<' ';
                        else{
                            cout<<s+pre[lef-1]-pre[k]<<' ';
                        }
                    }
                }
            }
            while(cnt<t){
                if(op==1){
                    if(y>=n-1) break;
                    if(vis[y+1]){
                        if(g[y+1]-x+cnt>t) break;
                        cnt+=g[y+1]-x;
                        x=g[y+1];
                        y++;
                    }
                    if(v[y+1]<=s){
                        if(g[y+1]-x+cnt>t) break;
                        cnt+=g[y+1]-x;
                        x=g[y+1];
                        flag=1;
                        s+=v[y+1];
                        y++;
                        vis[y]=1;
                    }
                    else{
                        if(!flag) break;
                        flag=0;
                        op=0;
                    }
                }
                else{
                    if(y==0) break;
                    if(vis[y-1]){
                        if(x-g[y-1]+cnt>t) break;
                        cnt+=x-g[y-1];
                        x=g[y-1];
                        y--;
                    }
                    if(v[y-1]<=s){
                        if(x-g[y-1]+cnt>t) break;
                        cnt+=x-g[y-1];
                        x=g[y-1];
                        flag=1;
                        s+=v[y-1];
                        y--;
                        vis[y]=1;
                    }
                    else{
                        if(!flag) break;
                        flag=0;
                        op=1;
                    }
                }
            }
            cout<<s<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
