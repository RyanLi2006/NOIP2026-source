#include<bits/stdc++.h>
using namespace std;
typedef pair<int,long long> ii;
void solve(){
    int n;int q;cin>>n>>q;
    vector<long long> atk(n+1);
    vector<long long> pre(n+1,0);
    vector<int> rf(n+1,0);
    vector<int> lf(n+1,0);
    vector<long long> pos(n+2);pos[n+1]=1e14;pos[0]=-1e14;
    for(int i=1;i<=n;i++){
        cin>>atk[i];pre[i]=pre[i-1]+atk[i];
    }
    for(int i=1;i<=n;i++){
        cin>>pos[i];
    }
    stack<ii> sit;
    stack<int> pla;
    for(int i=n;i>=1;i--){
        ii cur;cur.first=cur.second=atk[i];
        while(!sit.empty()){
            if(sit.top().first<=cur.first+cur.second){
                cur.second+=sit.top().second;
                sit.pop();
                pla.pop();
            }
            else{
                break;
            }
        }
        if(sit.empty()){
            rf[i]=n;
        }
        else{
            rf[i]=pla.top()-1;
        }
        sit.push(cur);
        pla.push(i);
    }
    while(!sit.empty()){
        sit.pop();
        pla.pop();
    }
    for(int i=1;i<=n;i++){
        ii cur;cur.first=cur.second=atk[i];
        while(!sit.empty()){
            if(sit.top().first<=cur.first+cur.second){
                cur.second+=sit.top().second;
                sit.pop();
                pla.pop();
            }
            else{
                break;
            }
        }
        if(sit.empty()){
            lf[i]=1;
        }
        else{
            lf[i]=pla.top()+1;
        }
        sit.push(cur);
        pla.push(i);
    }
    for(int i=1;i<=q;i++){
        long long b,y,r;cin>>b>>y>>r;
        int dir=1;int bc=1,e=n+1;
        while(bc<e){
            int mid=(bc+e)/2;
            if(pos[mid]>y){
                e=mid;
            }
            else{
                bc=mid+1;
            }
        }
        int lef=bc-1,rig=bc;
        while(r>0){
            if(dir==1 && rig==n+1){
                break;
            }
            if(dir==-1 && lef==0){
                break;
            }
            if((atk[rig]>b) && (atk[lef]>b)){
                break;
            }
            if(dir==1){
                if(atk[rig]>b){
                    r-=(pos[rig]-y);
                    y=pos[rig];
                    dir=-1;
                }
                else{
                    int be=rig-1,ee=n;
                    while(be<ee){
                        int mi=(be+ee+1)/2;
                        if((pos[mi]-y)>r){
                            ee=mi-1;
                        }
                        else{
                            be=mi;
                        }
                    }
                    if(be<rig){
                        y+=r;
                        r=0;
                    }
                    else{
                        if(rf[rig]<be){
                            b+=(pre[rf[rig]]-pre[rig-1]);
                            r-=(pos[rf[rig]+1]-y);
                            y=pos[rf[rig]+1];
                            rig=rf[rig]+1;
                        }
                        else{
                            b+=(pre[be]-pre[rig-1]);
                            y+=r;
                            r=0;
                            rig=be+1;
                        }
                    }
                }
            }
            else{
                if(atk[lef]>b){
                    r-=(y-pos[lef]);
                    y=pos[lef];
                    dir=1;
                }
                else{
                    int be=1,ee=lef+1;
                    while(be<ee){
                        int mi=(be+ee)/2;
                        if(y-pos[mi]>r){
                            be=mi+1;
                        }
                        else{
                            ee=mi;
                        }
                    }
                    if(ee>lef){
                        y-=r;
                        r=0;
                    }
                    else{
                        if(lf[lef]>ee){
                            b+=(pre[lef]-pre[lf[lef]-1]);
                            r-=(y-pos[lf[lef]-1]);
                            y=pos[lf[lef]-1];
                            lef=lf[lef]-1;
                            dir=1;
                        }
                        else{
                            b+=(pre[lef]-pre[ee-1]);
                            y-=r;
                            r=0;
                            lef=ee-1;
                        }
                    }
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
    return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
