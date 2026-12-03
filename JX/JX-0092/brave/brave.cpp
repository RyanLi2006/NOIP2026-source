#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[614514],x[614514];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            x[i]+=1e9;
        }
        for(int i=1;i<=q;i++){
            long long b,y,r,left=0,right=0;
            cin>>b>>y>>r;
            y+=1e9;
            bool p=true;
            right=lower_bound(x+1,x+1+n,y)-x,left=lower_bound(x+1,x+1+n,y)-x-1;
            if(right==0){
                cout<<b<<" ";
                continue;
            }
            int flag=0;
            while(1){
                if(p){
                    r-=abs(y-x[right]);
                    if(r<0){
                        break;
                    }
                    y=x[right];
                    if(b>=a[right]){
                        b+=a[right];
                        right++;
                        if(right>n){
                            break;
                        }
                        flag=0;
                    }
                    else{
                        p=false;
                        flag++;
                    }
                }
                else{
                    r-=abs(y-x[left]);
                    if(r<0){
                        break;
                    }
                    y=x[left];
                    if(b>=a[left]){
                        b+=a[left];
                        left--;
                        if(left==0) break;
                        flag=0;
                    }
                    else{
                        p=true;
                        flag++;
                    }
                }
                if(flag>=2){
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}