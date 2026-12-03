#include<bits/stdc++.h>
using namespace std;
struct monster{
    int a;
    int x;
}m[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        int maxx=0;
        for(int i=1;i<=n;i++){
            cin>>m[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>m[i].x;
            maxx=max(maxx,m[i].x);
        }
        int y;
        long long b,r1;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r1;
            int xx=0;
            int l=1,r=maxx,mid=(l+r)>>1;
            while(l<r){
                mid=(l+r)>>1;
                if((m[mid].x<y && m[mid+1].x>y) || (m[mid].x<y && mid==n) || (m[mid+1].x>y && mid==0)){
                    xx=mid+1;
                    break;
                }
                else if(m[mid].x<y){
                    l=mid+1;
                }else if(m[mid].x>y){
                    r=mid-1;
                }
            }
            /*for(int i=1;i<=n;i++){
                xx++;
                if(m[i].x>y){
                    break;
                }
            }*/
            int xy=xx-1;
            int xlast=y;
            bool flag=0;
            //cout<<xx<<endl;
            if(xx<=n){
                while(m[xx].a<=b){
                    r1-=m[xx].x-m[xlast].x;
                    if(r1>=0){
                        b+=m[xx].a;
                    }else{
                        break;
                    }
                    xlast=xx;
                    xx++;
                    if(xx>n){
                        xx-=1;
                        flag=1;
                        break;
                    }
                }
                if(flag!=1 && xy>0){
                    r1-=m[xx].x-m[xlast].x;
                    r1-=m[xx].x-m[y].x;
                    if(r1>=0){
                        xlast=y;
                        while(m[xy].a<=b && xy>0){
                            r1-=m[xlast].x-m[xy].x;
                            if(r1>=0){
                                b+=m[xy].a;
                            }else{
                                break;
                            }
                            xlast=xy;
                            xy--;
                            if(xy<=0) break;
                        }
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
