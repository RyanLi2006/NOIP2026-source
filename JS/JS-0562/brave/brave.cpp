#include<bits/stdc++.h>
using namespace std;
#define int long long
vector<int>a;
vector<int>b;
map<int,int>mp;
void solve(int x,int y,int z){
    int y1=y;
        while(z>0){
            if(mp[y1+1]==0){
            y1++;
            z--;
            }
            if(z<=0) break;
            else if(mp[y1+1]!=0&&x>=mp[y1+1]){
                x+=mp[y1+1];
                y1++;
                z--;
            }
            if(z<=0) break;
            else if(x<mp[y1+1]){
                z-=2;
                break;
            }
    }
//if(z<=0) break;
          //  else if(x<mp[y+1]){
            //    break;
           // }
        int y2=y1;
        while(z>0){
        if(mp[y2-1]==0){
            y2--;
            z--;
        }
        if(z<=0) break;
            else if(mp[y2-1]!=0&&x>=mp[y2-1]){
                x+=mp[y2-1];
                z--;
            }
            else if(x<mp[y2-1]){
                break;
            }
    }
    cout<< x<<" ";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        a.assign(n+1,0);
        b.assign(n+1,0);
        mp.clear();
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int mmax=0;
        for(int j=1;j<=n;j++){
            cin>>b[j];
            mp[b[j]]=a[j];
            mmax=max(mmax,b[j]);
        }
        for(int i=1;i<=q;i++){
            int bj,yj,rj;
            cin>>bj>>yj>>rj;
            if(yj>mmax){
                cout<<bj<<" ";
                continue;
            }
            solve(bj,yj,rj);

        }
        cout<<"\n";
    }

    return 0;
}

