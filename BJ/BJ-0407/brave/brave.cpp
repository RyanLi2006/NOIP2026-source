#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("brave.in", "r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        int a[n];
        int x[n];
        int a1[n];
        int x1[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>x[i];
        }
        while(q--){
            for(int i=0;i<n;i++){
                a1[i]=a[i];
                x1[i]=x[i];
            }
            long long b,y,r;
            cin>>b>>y>>r;
            bool flag=true;
            for(int i=0;i<r;i++){
                if(flag){
                    y++;
                }
                else{
                    y--;
                }
                for(int j=0;j<n;j++){
                    if(y==x1[j]){
                        if(b>=a1[j]){
                            b+=a1[j];
                            a1[j]=0;
                        }
                        else{
                            if(flag){
                                flag=false;
                            }else{
                                flag=true;
                            }
                        }
                    }
                }
                if(y>x1[n-1] && flag==true){
                    break;
                }
                if(y<x1[0] && flag==false){
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
