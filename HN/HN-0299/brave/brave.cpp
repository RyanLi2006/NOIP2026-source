#include<bits/stdc++.h>
using namespace std;
const int N=500005;
using ll=long long ;
ll c,t;
ll n,q;
ll a[N],x[N],guai_sup[250005],guai_neg[250005];
int fx[2]={1,-1};
ll ans;

int dz_sup[250005],dz_neg[250005];
bool vis_sup[250005],vis_neg[250005];
void dfs(ll g,ll h,ll l,int turn){
    while(l>=0){
        if(h>=0){
            if(vis_sup[h]&&guai_sup[h]>0&&g>=guai_sup[h]){
                g+=guai_sup[h];
                vis_sup[h]=false;
            }
            else if(guai_sup[h]>g&&vis_sup[h]){
                    if(turn==1)turn=0;
                    else turn=1;
            }
            dz_sup[h]++;
            h+=fx[turn];
            l--;
        }
        else{
            h=-1*h;
            if(vis_neg[h]&&guai_neg[h]>0&&g>=guai_neg[h]){
                g+=guai_neg[h];
                vis_neg[h]=false;
            }
            else if(guai_neg[h]>g&&vis_neg[h]){
                    if(turn==1)turn=0;
                    else turn=1;
            }
            dz_neg[h]++;
            h=-1*h;
            h+=fx[turn];
            l--;
        }
        if(dz_sup[h]>=10||dz_neg[-1*h]>=10)break;
    }
    ans=g;
}

int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin>>c>>t;
    for(ll i=1;i<=t;i++){

        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        memset(guai_sup,0,sizeof(guai_sup));
        memset(guai_neg,0,sizeof(guai_neg));

        cin>>n>>q;
        for(ll j=1;j<=n;j++){
            cin>>a[j];
        }
        for(ll j=1;j<=n;j++){
            cin>>x[j];
            if(x[j]>=0)vis_sup[x[j]]=true;
            else vis_neg[-1*x[j]]=true;
        }
        for(ll j=1;j<=n;j++){
            if(x[j]>=0)guai_sup[x[j]]=a[j];
            else guai_neg[-1*x[j]]=a[j];
        }

        for(ll j=1;j<=q;j++){
            ll u,w,p;
            cin>>u>>w>>p;
            dfs(u,w,p,0);
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
