#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long n=0,q=0,b=0,y=0,r=0;
        cin>>n>>q;
        long long a[n+100]={},x[n+100]={};
        for(long long i=1;i<=n;i++){
            cin>>a[i];
        }
        for(long long i=1;i<=n;i++){
            cin>>x[i];
        }
        for(long long i=1;i<=q;i++){
            cin>>b>>y>>r;
            int zf=1,p=1,qq=1;
            while(r>0){
                r-=1;
                if(qq==11){
                    while(x[p]<y){
                        p++;
                    }
                    qq=0;
                }
                y+=zf;
                if(y==x[p]){
                    if(b>=a[p]){
                        b+=a[p];
                        x[p]=1000000010;
                        a[p]=0;
                        if(zf==1){
                            p++;
                            if(x[p]==1000000010){
                                p++;
                            }
                        }else{
                            p--;
                            if(x[p]==1000000010){
                                p--;
                            }
                        }
                    }else{
                        zf=-zf;
                        if(zf==1){
                            p--;
                        }else{
                            p++;
                        }
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
