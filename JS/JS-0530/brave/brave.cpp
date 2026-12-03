#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],l[20000005],b,y,r,d,w=10000001;
void vs(int z){
    if(l[z]<=b){
        b+=l[z];
        l[z]=0;
        return;
    }
    else{
        d=0-d;
        return;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    for(int e=1;e<=t;e++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i]>>x[i];
        for(int f=1;f<=q;f++)
        {
            for(int i=1;i<=n;i++)
                l[x[i]+w]=a[i];
            cin>>b>>y>>r;
            y+=w;
            d=1;
            for(int i=1;i<=r;i++)
            {
                y+=d;
                if(l[y]!=0)vs(y);
                if(y<=x[1]+w)break;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
