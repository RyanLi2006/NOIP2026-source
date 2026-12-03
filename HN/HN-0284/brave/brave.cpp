#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
vector<int> ms_first;
vector<pair<int,int>> ms;
bool cmp(pair<int,int> a,pair<int,int> b){
    return a.second<b.second;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ll n=0,m=0,dis=0,v=0;
        cin>>n>>m;
        ms.resize(n);
        for(int i=0;i<n;i++){
            cin>>ms[i].first;
        }
        for(int i=0;i<n;i++){
            cin>>ms[i].second;
        }
        sort(ms.begin(),ms.end(),cmp);
        for(int i=1;i<=m;i++){
            ll b=0,y=0,x=0,r=0;
            cin>>b>>y>>r;
            if(y>ms[n-1].second||ms[i].second<0){
                cout<<v<<" ";
                continue;
            }
            dis=y;v=b;
            for(ll i=0;i<=n-1;i++){
                if(ms[0].second>dis){
                    x=0;
                    break;
                }
                if(ms[n-1].second<dis){
                    x=n-1;
                    break;
                }
                if(ms[i].second==dis){
                    x=i;
                    break;
                }
                if(ms[i].second<dis&&ms[i+1].second>dis){
                    x=i+1;
                    break;
                }
            }
            r-=x-dis;
            dis=x;
            while(r){
                if((x+1<=n-1&&x-1>=0)){
                    if(ms[x].first<=v){
                        v+=ms[x].first;
                        r-=ms[x+1].second-dis;
                        dis=ms[x+1].second;
                        x++;
                    }else{
                        r-=dis-ms[x-1].first;
                        dis=ms[x-1].second;
                        x--;
                    }
                }else if(x+1<=n-1&&x-1>=0){
                        r-=ms[x+1].first-dis;
                        dis=ms[x+1].second;
                }else{
                    break;
                }
            }
            cout<<v<<" ";
        }
       cout<<"\n";
    }
    return 0;
}
