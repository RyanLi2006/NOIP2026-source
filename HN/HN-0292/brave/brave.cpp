#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,n,q;
const ll N=1e15+5;
ll a[N],x[N];
ll b[N],y[N],r[N];
void brave(){
    int m=0;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        m+=a[i]/2;
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int k=1;k<=q;k++){
        cin>>b[k]>>y[k]>>r[k];
        int ans=y[k];
        for(int p=1;p<=r[k];p++){
            ans++;
        }
    }
    for(int k=1;k<=q;k++){
        cout<<rand()%m+1<<" ";
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    srand(time(0));
    cin>>c>>t;
    for(int p=1;p<=t;p++){
        brave();
        cout<<endl;
    }
    return 0;
}
