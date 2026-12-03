#include<bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
int c,t,n,q;
long long a[N],b,x[N],y,r;
bool f[N];
bool check(){
    int l=0,right=0;
    for(int i=1;i<=n;i++){
        if(x[i]>=y&&f[i]){
            l=i;
            break;
        }
    }
    for(int i=l-1;i>=1;i--){
        if(x[i]<=y&&f[i]){
            right=i;
            break;
        }
    }
    return b>=a[l]||b>=a[right];
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            int hj=0;
            cin>>b>>y>>r;
            memset(f,0,sizeof(f));
            for(int i=1;i<=n;i++){
                f[i]=1;
            }
            int opt=1;
            while(r>0){
                if(opt==1){
                    if(y>x[n]){
                        cout<<b<<" ";
                        break;
                    }
                    int l=1;
                    if(hj==0){
                        for(int i=1;i<=n;i++){
                            if(x[i]>=y){
                                l=i;
                                break;
                            }
                        }
                    }else{
                        for(int i=1;i<=n;i++){
                            if(x[i]>y){
                                l=i;
                                break;
                            }
                        }
                    }
                    bool flag=0;
                    if(check()){
                        for(int i=l;i<=n;i++){
                            if(i==n&&!f[n]){
                                cout<<b<<" ";
                                flag=1;
                            }
                            if(!f[i])continue;
                            if(b>=a[i]&&x[i]-y<=r){
                                b+=a[i];
                                f[i]=0;
                                if(i==n){
                                    cout<<b<<" ";
                                    flag=1;
                                }
                            }else{
                                if(x[i]-y>r){
                                    cout<<b<<" ";
                                    flag=1;
                                }else{
                                    opt=-1;
                                    r=r-(x[i]-y);
                                    if(r==0){
                                        cout<<b<<" ";
                                        flag=1;
                                    }
                                    y=x[i];
                                }
                                break;
                            }
                        }
                    }else{
                        cout<<b<<" ";
                        flag=1;
                    }
                    if(flag)break;
                }else{
                    int l=1;
                    for(int i=n;i>=1;i--){
                        if(x[i]<y){
                            l=i;
                            break;
                        }
                    }
                    if(y<x[1]){
                        cout<<b<<" ";
                        break;
                    }
                    bool flag=0;
                    if(check()){
                        for(int i=l;i>=1;i--){
                            if(i==1&&!f[i]){
                                cout<<b<<" ";
                                flag=1;
                            }
                            if(!f[i])continue;
                            if(b>=a[i]&&y-x[i]<=r){
                                b+=a[i];
                                f[i]=0;
                                if(i==1){
                                    cout<<b<<" ";
                                    flag=1;
                                }
                            }else{
                                if(y-x[i]>r){
                                    cout<<b<<" ";
                                    flag=1;
                                }else{
                                    opt=1;
                                    r-=(y-x[i]);
                                    if(r==0){
                                        cout<<b<<" ";
                                        flag=1;
                                    }
                                    y=x[i];
                                }
                                break;
                            }
                        }
                    }else{
                        cout<<b<<" ";
                        flag=1;
                    }
                    if(flag)break;
                }
            }
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
