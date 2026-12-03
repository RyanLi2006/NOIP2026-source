#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a[5005],n,p,ans,tmp;
int keda[10005][5005],sz;
struct st{
    int c[5005];
    void psh(int a[5005]){
        for(int i=1;i<=n;i++){
            c[i]=a[i];
        }
    }
};
bool g(int a[5005],int b[5005]){
    for(int i=1;i<=n;i++){
        if(a[i]!=b[i])return 0;
    }
    return 1;
}
int cf(int a,int b){
    int ans=1;
    for(int i=1;i<=b;i++)ans*=a;
    return ans;
}
bool used(int c[5005]){
    for(int i=1;i<=sz;i++){
        if(g(keda[i],c))return 1;
    }
    return 0;
}
void add(int c[5005]){
    sz++;
    for(int i=1;i<=n;i++){
        keda[sz][i]=c[i];
    }
}
void bfs(int a[5005]){
    queue<st> q;
    st op;
    op.psh(a);
    q.push(op);
    while(!q.empty()){
        st fr=q.front();
        q.pop();
        for(int j=1;j<=n;j++){//以j为中心
            for(int l=1;l<=j;l++){
                for(int r=j;r<=n;r++){
                    int c[5005]={0};
                    for(int i=1;i<=n;i++){
                        c[i]=fr.c[i];
                    }
                    for(int i=l;i<=r;i++)c[i]=j;
                    if(!used(c)){
                        /*for(int i=1;i<=n;i++){
                            cout<<c[i]<<' ';
                        }
                        cout<<endl;*/
                        int tmp=0;
                        for(int i=1;i<=n;i++){
                            tmp+=c[i];
                        }
                        add(c);
                        ans=ans+cf(p,tmp);
                        ans%=(long long)1e9+7;
                        op.psh(c);
                        q.push(op);
                    }
                }
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        sz=0;
        ans=0,tmp=0;
        cin>>n>>p;
        for(int j=1;j<=n;j++){
            cin>>a[j];
            tmp+=a[j];
        }
        for(int i=1;i<=sz;i++){
            for(int j=1;j<=n;j++){
                keda[i][j]=-1;
            }
        }
        bfs(a);
        if(!used(a)){
            ans+=cf(p,tmp);
        }/*
        else {
            for(int i=1;i<=n;i++){
                cout<<a[i]<<" ";
            }
            cout<<"is out\n";
        }
        for(int j=1;j<=n;j++){//以j为中心
            for(int l=1;l<=j;l++){
                for(int r=j;r<=n;r++){
                    ans=ans+f(j,l,r);
                   // cout<<j<<" "<<l<<" "<<r<<endl;
                    ans%=1000000007;
                }
            }
        }
        */
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
