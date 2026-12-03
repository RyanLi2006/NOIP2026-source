#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long a[N],x[N],b[N],y[N],lim[N],tmp[N];
long long lst[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    //freopen("T2.in","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int cid,t;
    cin>>cid>>t;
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
            cin>>b[i]>>y[i]>>lim[i];
        }
        //jidehuifu
        
        for(int o=1;o<=q;o++){
            //cout<<"o: "<<o<<'\n';
            for(int i=1;i<=n;i++){
                tmp[i]=a[i];
                lst[i]=0;
            }
            //cout<<"ok"<<'\n';
            //erfendiyizhiguaiwu
            long long pos=y[o];
            long long gj=b[o];
            long long tim=0;
            int l=1,r=n,mid,ans=0;
            while(l<=r){
                //cout<<l<<" "<<r<<'\n';
                mid=(l+r)/2;
                if(x[mid]>pos){
                    ans=mid;
                    r=mid-1;
                }
                else{
                    l=mid+1;
                }
            }
           // cout<<"ans: "<<ans<<'\n';
            if(!ans){
                cout<<gj<<" ";
                continue;
            }
            int d=1;
            tim=x[ans]-pos;
            pos=ans;
            while(tim<=lim[o]){
                //cout<<pos<<" "<<tim<<'\n';
                if(gj==lst[pos]&&tmp[pos]){
                    break;
                }
                if(gj>=tmp[pos]){
                    gj+=tmp[pos];
                    lst[pos]=gj;
                    tmp[pos]=0;
                    if(pos+d>n||pos+d<1){
                        break;
                    }
                    tim+=abs(x[pos+d]-x[pos]);
                    pos=pos+d;
                }
                else{
                    d*=-1;
                    lst[pos]=gj;
                    if(pos+d>n||pos+d<1){
                        break;
                    }
                    tim+=abs(x[pos+d]-x[pos]);
                    pos=pos+d;
                }
            }
            cout<<gj<<" ";
        }
        cout<<'\n';
        
    }


    return 0;
}
/*
0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

*/