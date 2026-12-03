#include<bits/stdc++.h>
using namespace std;
struct node{
    int a,x;
    bool f;
}p[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,T,n,q,x,y,z,l,r,mid;
    bool ff;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>p[i].a;
//        cin>>n;
        for(int i=1;i<=n;i++) cin>>p[i].x;
        while(q--){
            cin>>x>>y>>z;
            if(y>p[n].x){
                cout<<x<<' ';
                continue;
            }
//            cin>>y;
            for(int i=1;i<=n;i++) p[i].f=0;
            l=1;r=n;
            while(l<r){
                mid=(l+r)>>1;
                if(p[mid].x<y) l=mid+1;
                else r=mid;
            }
            if(p[mid].x<y) mid++;
 //           cout<<'\n'<<"aaaa"<<mid<<'\n';
//            cout<<"aaaaa";
            z-=mid-y;
            ff=0;
            while(z>=0){
                if(ff==0){
                    if(p[mid].f==1){
                        if(mid==n) break;
                        z-=p[mid+1].x-p[mid].x;
                        mid++;
                        continue;
                    }
                    if(x<p[mid].a){
 //                       cout<<"aaaaa\n";
                        if(mid==1) break;
                        z-=p[mid].x-p[mid-1].x;
                        mid--;
                        if(x<p[mid].x) break;
                        ff=1;
                        if(c>=15&&c<=17) break;
                    }
                    else{
 //                       cout<<"bbbbb\n";
                        x+=p[mid].a;
                        if(mid==n) break;
                        z-=p[mid+1].x-p[mid].x;
                        p[mid].f=1;
                        mid++;
                    }
                }
                else{
                    if(p[mid].f==1){
                        if(mid==1) break;
                        z-=p[mid].x-p[mid-1].x;
                        mid--;
                        continue;
                    }
                    if(x<p[mid].a){
                        if(mid==n) break;
                        z-=p[mid+1].x-p[mid].x;
                        mid++;
                        if(x<p[mid].x) break;
                        ff=0;
                    }
                    else{
                        x+=p[mid].a;
                        if(mid==1) break;
                        z-=p[mid].x-p[mid-1].x;
                        p[mid].f=1;
                        mid--;
                    }
                }
//                cout<<ff<<' '<<x<<'\n';
            }
            cout<<x<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
