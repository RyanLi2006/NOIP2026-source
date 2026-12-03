#include<bits/stdc++.h>
using namespace std;
long long const MAXN=600010;
long long c,t,n,q,b,y,r,p,mode,flag,flag123,uuu;
long long a[MAXN],x[MAXN],ali[MAXN],pre[MAXN],nex[MAXN];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    for(int yiy=1;yiy<=t;yiy++){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int yuy=1;yuy<=q;yuy++){
            for(int i=1;i<=n;i++){
                ali[i]=1;
                pre[i]=i;
                nex[i]=i;
            }
            mode=1;
            cin>>b>>y>>r;
            p=n;
            for(int i=1;i<=n;i++){
                if(x[i]>y){
                    p=i-1;
                    break;
                }
            }
            flag123=0;
            while(true){
                if(mode==1){
                    flag=0;
                    for(int j=1;j<=n-p;j++){
                        if(ali[p+j]==1){
                            flag=1;
                            uuu=j;
                            break;
                        }
                    }
                    if(!flag){
                        break;
                    }
                    if(x[p+uuu]-y<=r){
                        r-=(x[p+uuu]-y);
                        y=x[p+uuu];
                        p+=uuu;
                        if(b>=a[p]){
                            flag123=0;
                            b+=a[p];
                            ali[p]=0;
                            if(p==n){
                                break;
                            }
                            nex[p]=nex[p+1];
                            continue;
                        }else{
                            p--;
                            flag123=1;
                            mode=-1;
                            continue;
                        }
                    }else{
                        break;
                    }
                }else{
                    flag=0;
                    for(int j=0;j<=p-1;j++){
                        if(ali[p-j]==1){
                            flag=1;
                            uuu=j;
                            break;
                        }
                    }
                    if(!flag){
                        break;
                    }
                    if(y-x[p-uuu]<=r){
                        r-=(y-x[p-uuu]);
                        y=x[p-uuu];
                        p=p-uuu;
                        if(b>=a[p]){
                            flag123=0;
                            b+=a[p];
                            ali[p]=0;
                            if(p==1){
                                break;
                            }
                            pre[p]=pre[p-1];
                            continue;
                        }else{
                            if(flag123==1){
                                break;
                            }
                            mode=1;
                            continue;
                        }
                    }else{
                        break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
