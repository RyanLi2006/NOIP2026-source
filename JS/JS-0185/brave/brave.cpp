#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t;
int n,q;
int a[N],x[N];
int b,y,R;

int lost[N];
void solveA(){
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>R;
            int dir=1;
            int r=lower_bound(x+1,x+1+n,y)-x,l=r-1;
            if(r>n){
                cout<<b<<" ";
                continue ;
            }
            for(int i=1;i<=n;i++){
                lost[i]=0;
            }
            while(R){
//                cout<<l<<" "<<r<<" "<<a[l]<<" "<<a[r]<<"\n";
                if(dir==1){
                    R-=x[r]-y;
                    if(R<0){
                        break ;
                    }
                    y=x[r];
                    if(b>=a[r]){
                        b+=a[r];
                        r++;
                        if(r>n){
                            break ;
                        }
                    }else{
                        if(lost[r]!=b){
                            lost[r]=b;
                            dir=-1;
                        }else{
                            break ;
                        }
                    }
                }else{
                    R-=y-x[l];
                    if(R<0){
                        break ;
                    }
                    y=x[l];
                    if(b>=a[l]){
                        b+=a[l];
                        l--;
                        if(l<1){
                            break ;
                        }
                    }else{
                        if(lost[l]!=b){
                            lost[l]=b;
                            dir=1;
                        }else{
                            break ;
                        }
                    }
                }
//                for(int i=1;i<=n;i++){
//                    cout<<lost[i]<<" ";
//                }
//                cout<<"\n";
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return ;
}

void solveB(){
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }

    }
    return ;
}

int mn[N],sum[N];
void solveC(){
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            mn[i]=max(mn[i-1],a[i]-sum[i-1]);
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>R;
            int l=1,r=n;
            while(l<=r){
                int mid=(l+r)/2;
                if(b>=mn[mid] && x[mid]-y<=R){
                    l=mid+1;
                }else{
                    r=mid-1;
                }
            }
            cout<<b+sum[l-1]<<" ";
        }
        cout<<"\n";
    }
    return ;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0),cout.tie(0)->sync_with_stdio(0);
    cin>>c>>t;
    if(c>=15 && c<=17){
        solveC();
    }else{
        solveA();
    }
    return 0;
}
