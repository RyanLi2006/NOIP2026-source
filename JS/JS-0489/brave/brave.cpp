#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q,arr[N],pos[N];
bool vised[N],fighted[N];
int b,y,r;
unordered_map<int,int>hv;
int fdl(int val){
    int l=1,r=n,res=-1;
    while(l<=r){
        int mid=(l+r)/2;
        if(pos[mid]<val&&!vised[mid]){
            res=mid;
            l=mid+1;
        }
        else r=mid-1;
    }
    return res;
}
int fdr(int val){
    int l=1,r=n,res=-1;
    while(l<=r){
        int mid=(l+r)/2;
        if(pos[mid]>val&&!vised[mid]){
            res=mid;
            r=mid-1;
        }
        else l=mid+1;
    }
    return res;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        hv.clear();
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>arr[i];
        }
        for(int i=1;i<=n;i++){
            cin>>pos[i];
            hv[pos[i]]=i;
        }
        if((c>=1&&c<=2)||(c>=4&&c<=6)){
            for(int i=1;i<=q;i++){
                cin>>b>>y>>r;
                bool dist=true;
                for(int j=1;j<=r;j++){
                    if(dist==true)y++;
                    else y--;
                    if(hv[y]!=0){
                        if(arr[hv[y]]>b){
                            dist=(!dist);
                        }
                        else{
                            b+=arr[hv[y]];
                            hv[y]=0;
                        }
                    }
                }
                cout<<b<<' ';
                for(int j=1;j<=n;j++){
                    hv[pos[i]]=i;
                }
            }
            cout<<'\n';
        }
        else{
            for(int i=1;i<=q;i++){
                cin>>b>>y>>r;
                bool dist=true;
                while(1){
                    //cout<<b<<" "<<y<<" "<<r<<'\n';
                    if(dist==true){
                        int nxt=fdr(y);
                        if(nxt==-1||(pos[nxt]-y)>r){
                            break;
                        }
                        else{
                            r-=(pos[nxt]-y);
                            y=pos[nxt];
                            if(arr[nxt]>b){
                                if(fighted[nxt])break;
                                dist=(!dist);
                                fighted[nxt]=true;
                            }
                            else{
                                b+=arr[nxt];
                                vised[nxt]=true;
                            }
                        }
                    }
                    else{
                        int nxt=fdl(y);
                        if(nxt==-1||(y-pos[nxt])>r){
                            break;
                        }
                        else{
                            r-=(y-pos[nxt]);
                            y=pos[nxt];
                            if(arr[nxt]>b){
                                if(fighted[nxt])break;
                                dist=(!dist);
                                fighted[nxt]=true;
                            }
                            else{
                                b+=arr[nxt];
                                vised[nxt]=true;
                            }
                        }
                    }
                }
                cout<<b<<' ';
                for(int i=1;i<=n;i++){
                    fighted[i]=false;
                    vised[i]=false;
                }
            }
            cout<<'\n';
        }
    }
    return 0;
}
