#include<bits/stdc++.h>
using namespace std;
int c,t;
struct node{
    int a,x;
}d[500005];

bool cmp(node i,node j){
    return i.x<j.x;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        memset(d,0,sizeof(d));
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>d[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>d[i].x;
        }
        sort(d+1,d+n+1,cmp);
        for(int i=1;i<=q;i++){
            long long b,r,time=0;
            int y;
            bool op=1;
            cin>>b>>y>>r;
            if(c>=15&&c<=17){
                for(int j=1;j<=n;j++){
                    if(time+d[i].x-y<=r&&b>=d[i].a){
                        time+=d[i].x-y;
                        b+=d[i].a;
                    }
                    else{
                        cout<<b<<" ";
                        break;
                    }
                }
            }
            else{
                int L,R;
                for(int j=1;j<=n;j++){
                    if(d[j].x>y){
                        L=j-1,R=j;
                        break;
                    }
                }
                while(time<r){
                    if(R<=d[n].x&&op==1&&time+d[R].x-y<=r){
                        time+=d[R].x-y;
                        y=d[R].x;
                        if(b>=d[R].a){
                            b+=d[R].a;
                            R++;
                        }
                        else{
                            op=0;
                        }
                    }
                    else if(L>=d[1].x&&op==0&&time+y-d[L].x<=r){
                        time+=y-d[L].x;
                        y=d[L].x;
                        if(b>=d[L].a){
                            b+=d[L].a;
                            L--;
                        }
                        else{
                            op=1;
                        }
                    }
                    if((op==1&&time+d[R].x-y>=r)||(op==0&&time+y-d[L].x>=r)){
                        cout<<b<<" ";
                        break;
                    }
                    if(b<d[R].a&&b<d[L].a){
                        cout<<b<<" ";
                        break;
                    }
                    if((op==0&&L<d[1].x)||(op==1&&R>d[n].x)){
                        cout<<b<<" ";
                        break;
                    }
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
