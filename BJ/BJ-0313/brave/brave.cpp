#include <bits/stdc++.h>
using namespace std;

long long n,m,T,k,l,r,mid,c,cnt,sum,flag,op,a[500200],x[500100];

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> T;
    while(T--){
        cin >> n >> m;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        for(int i=1;i<=n;i++){
            cin >> x[i];
        }
        for(int i=1;i<=m;i++){
            cin >> cnt >> k >> sum;
            op=1;
            l=0;
            r=n+1;
            mid=(r+l)/2;
            while(l+1<r){
                if(x[mid]<k){
                    l=mid;
                }
                else r=mid;
                mid=(l+r)/2;
            }
            //cout << l << r;
            while(sum>0){
                if(a[l]>cnt&&a[r]>cnt){
                    break;
                }
                if(op==1){
                    if(r==n+1){
                        break;
                    }
                    if(x[r]-k<=sum){
                        sum-=x[r]-k;
                        k=x[r];
                        if(a[r]<=cnt){
                            cnt+=a[r];
                            r++;
                        }else{
                            op=-1;
                        }
                    }
                    else{
                        break;
                    }
                }
                else{
                    if(l==0){
                        break;
                    }
                    if(k-x[l]<=sum){
                        sum-=k-x[l];
                        k=x[l];
                        if(a[l]<=cnt){
                            cnt+=a[l];
                            l--;
                        }else{
                            op=1;
                        }
                    }
                    else{
                        break;
                    }
                }
            }
            cout << cnt << ' ';
        }
        cout << endl;
    }


























































































    return 0;
}
