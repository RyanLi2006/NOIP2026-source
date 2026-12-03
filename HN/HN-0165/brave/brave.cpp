#include<bits/stdc++.h>
using namespace std;
const long long inf=1e18+7;
long long a[500005],x[500005];
int main(){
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
        a[0]=inf;
        a[n+1]=inf;
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            long long b,y,t;
            bool to=1;
            cin>>b>>y>>t;
            int l=1,r=n,mid;
            while(l<=r){
                mid=l+r>>1;
                if(y>x[mid]){
                    l=mid+1;
                }
                else{
                    r=mid-1;
                }
            }
            if(x[mid]<y){
                mid++;
            }
            l=mid-1;
            r=mid;
            while(t){
                //cout<<t<<" "<<y<<" "<<l<<" "<<r<<"\n";
                if(to && r==n+1){
                    break;
                }
                if(!to && l==0){
                    break;
                }
                if(to){
                    if(t>=x[r]-y){
                        t-=x[r]-y;
                        y=x[r];
                        if(b>=a[r]){
                            b+=a[r];
                            r++;
                            continue;
                        }
                        else{
                            if(t>=y-x[l]){
                                t-=y-x[l];
                                y=x[l];
                                //cout<<"yes ";
                                if(b>=a[l]){
                                    b+=a[l];
                                    l--;
                                    to=0;
                                    continue;
                                }
                                else{
                                    //cout<<"no ";
                                    break;
                                }
                            }
                            else{
                                break;
                            }
                        }
                    }
                    else{
                        break;
                    }
                }
                else{
                    if(t>=y-x[l]){
                        t-=y-x[l];
                        y=x[l];
                        if(b>=a[l]){
                            b+=a[l];
                            l--;
                            continue;
                        }
                        else{
                            if(t>=x[r]-y){
                                t-=x[r]-y;
                                y=x[r];
                                if(b>=a[r]){
                                    b+=a[r];
                                    r++;
                                    to=1;
                                    continue;
                                }
                                else{
                                    break;
                                }
                            }
                            else{
                                break;
                            }
                        }
                    }
                    else{
                        break;
                    }
                }
            }if(q==0){
                cout<<b;
            }
            else{
                cout<<b<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}
