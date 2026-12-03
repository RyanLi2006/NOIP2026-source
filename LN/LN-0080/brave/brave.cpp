#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[600010];
int x[600010];
int mp[600010];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            for(int j=0;j<=n+1;j++){
                mp[j]=0;
            }
            int gong,cur,ti;
            cin>>gong>>cur>>ti;
            int fi=1;
            for(int i=1;i<=n;i++){
                if(x[i]>cur){
                    fi=i;
                    break;
                }
            }
            int len=x[fi]-cur;
            if(ti<len){
                cout<<gong<<" ";continue;
            }
            if(cur>x[n]) {
                cout<<gong<<" ";
                continue;
            }
            ti-=len;
            cur=x[fi];
            int r=fi;
            int l;
            if(fi!=1)
             l=fi-1;
            else l=0;
            bool zheng=true;
            if(gong>=a[fi]){
                gong+=a[fi];
                r++;
                if(r==n+1){
                    cout<<gong<<" ";continue;
                }
            }
            else{
                zheng=false;
                mp[r]=gong;
            }
            while(ti>=0){
                if(zheng==true){
                    int len=x[r]-cur;
                    if(ti<len) break;
                    cur=x[r];
                    ti-=len;
                    if(gong>=a[r])
                    {
                        gong+=a[r];
                        r++;
                        if(r==n+1){
                            break;
                        }
                    }
                    else{
                    if(mp[r]==gong) break;
                        zheng=false;
                        mp[r]=gong;
                    }
                }
                else{
                    int len=cur-x[l];
                    if(ti<len) break;
                    cur=x[l];
                    ti-=len;
                    if(gong>=a[l]){
                        gong+=a[l];
                        l--;
                        if(l==0) break;
                    }
                    else{
                        if(mp[l]==gong) break;
                        zheng=true;
                        mp[l]=gong;
                    }
                }

            }
            cout<<gong<<" ";
        }
        cout<<endl;
    }
}
