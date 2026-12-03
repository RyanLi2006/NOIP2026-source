#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int>a;
vector<int>c;
int x,x1,z2,x2,z,s1;
int b[6000000];
int m,n;
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int e,l;
    cin>>e>>l;
    for(int o=1;o<=l;o++){
        a.clear();
        cin>>n>>m;
        fill(b,b+100+n,0);
        for(int i=1;i<=n;i++)
            cin>>b[i];
        for(int i=1;i<=n;i++){
            int y;
            cin>>y;
            a.push_back(y);
        }
        for(int d=1;d<=m;d++){
                c=a;
            int s,p,t;
            cin>>s>>p>>t;
            int k=1;
            while( t>=0){
                    //cout<<t<<" "<<k<<" "<<p<<" "<<s<<" "<<endl;
                    if(p<c.front()&&k==0)break;
                if(p>c[c.size()-1]&&k==1) break;
                if(c.size()==0) break;
                if(k==1){
                x1=upper_bound(c.begin(),c.end(),p)-c.begin();
                z2=lower_bound(a.begin(),a.end(),c[x1-1])-a.begin()+1;
                 x=lower_bound(a.begin(),a.end(),c[x1])-a.begin();
                 z=x+1;
                    if(a[x]-p>t) {
                        t-=abs(a[x]-p);
                        break;
                    }
                    if(b[z]<=s){
                        s+=b[z];
                        t=t-abs(a[x]-p);
                        p=a[x];
                        c.erase(c.begin()+x1,c.begin()+x1+1);
                        continue;
                    }
                    if(b[z]>s){
                            if(b[z2]>s) break;
                        t-=abs(a[x]-p);
                        p=a[x];
                        k=0;
                        continue;
                    }
                    }
                else{
                    x1=upper_bound(c.begin(),c.end(),p)-c.begin()-1;
                    x=lower_bound(a.begin(),a.end(),c[x1])-a.begin();
                     x2=lower_bound(a.begin(),a.end(),c[x1+1])-a.begin()+1;
                    z=x;
                if(p-a[x]>t) {
                        t-=abs(p-a[x]);
                        p=b[z];
                        break;
                    }
                    if(b[z]<=s){
                        s+=b[z];
                        t-=abs(p-a[x]);
                        p=a[x];
                        c.erase(c.begin()+x1,c.begin()+x1+1);
                        continue;
                    }
                    else{
                            if(b[x2]>s)break;
                        t-=abs(p-a[x]);
                        p=a[x];
                        k=1;
                        continue;
                    }
                }
            }
        cout<<s<<" ";
        }
        cout<<endl;
    }
}
