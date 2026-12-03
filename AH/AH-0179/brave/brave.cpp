#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+7;
int monster[N],monsterx[N],b[N],y[N],ra[N],flag[N];
signed main(){
ios::sync_with_stdio(false);
cin.tie(0); cout.tie(0);
int c,t;
cin>>c>>t;
while(t--){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>monster[i];
    for(int i=1;i<=n;i++) cin>>monsterx[i];
    for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>ra[i];
    for(int i=1;i<=q;i++){
    int l=-1,r=n+1,position=y[i];
    int attack=b[i];
    int ti=ra[i];
    for(int j=1;j<=n;i++){
            if(flag[j]) continue;
        if(monsterx[j]<=position) l=j;
        if(monsterx[j]>=position){
            r=j;
            break;
        }
    }
    cout<<l<<" "<<r<<"\n";
    bool f=1;
    /*while(ti>0){
        if(r>n||l<0){
            cout<<attack<<" ";
            break;
        }
        if(f){
            if(ti>monsterx[r]-position){
                ti-=(monsterx[r]-position);
                if(attack>=monster[r]){
                    attack+=monster[r];
                    flag[r]=1;
                    while(flag[r]) r++;
                }else{
                    f=0;
                }
            }else{
                cout<<attack<<" ";
                break;
            }
        }else{
            if(ti>position-monsterx[l]){
                ti-=(position-monsterx[l]);
                if(attack>=monster[l]){
                    attack+=monster[l];
                    flag[l]=1;
                    while(flag[l]) l--;
                }else{
                    f=1;
                }
            }else{
                cout<<attack<<" ";
                break;
            }

        }
    }*/
    }

}
return 0;
}
