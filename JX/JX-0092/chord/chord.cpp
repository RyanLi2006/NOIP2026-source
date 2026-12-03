#include<bits/stdc++.h>
using namespace std;
long long n,nxt[514514],cnt;
bool f[500005];
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=2;i<=250000;i++){
        for(int j=i*2;j<=500000;j+=i){
            f[j]=true;
        }
    }
    for(int i=2;i<=500000;i++){
        if(!f[i]) nxt[++cnt]=i;
    }
    while(t--){
        long long a,b;
        cin>>a>>b;
        long long lxh=max(a,b)-min(a,b);
        if(lxh==0){
            cout<<a<<endl;
            continue;
        }
        if(lxh>=min(a,b)){
            for(int j=1;j<=cnt;j++){
                while(lxh%nxt[j]==0&&lxh/nxt[j]>=min(a,b)){
                    lxh/=nxt[j];
                }
                if(lxh/nxt[j]<min(a,b)){
                    break;
                }
            }
            cout<<max(a,b)+lxh-min(a,b)<<endl;
        }
        else{
            long long aa=a,bb=b;
            for(int j=1;j<=cnt;j++){
                while(aa%nxt[j]==0&&bb%nxt[j]==0){
                    aa/=nxt[j];
                    bb/=nxt[j];
                }
                if(nxt[j]>min(aa,bb)){
                    break;
                }
            }
            lxh=max(aa,bb)-min(aa,bb);
            if(lxh==1){
                cout<<min(aa,bb)*max(a,b)<<endl;
                continue;
            }
            long long aaa=a+lxh-a%lxh,bbb=b+lxh-b%lxh;
            for(int j=1;j<=cnt;j++){
                while(aaa%nxt[j]==0&&bbb%nxt[j]==0){
                    aaa/=nxt[j];
                    bbb/=nxt[j];
                }
                if(nxt[j]>min(aaa,bbb)){
                    break;
                }
            }
            cout<<(max(a,b)+lxh-a%lxh)*min(aaa,bbb)<<endl;

        }
    }
    return 0;
}