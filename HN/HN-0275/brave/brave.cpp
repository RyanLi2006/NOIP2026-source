#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
struct node1{
    long long a,x;
}m[200010];
struct node2{
    long long b,y,r;
}h[200010];
priority_queue<int> qp;
bool cmp1(node1 x,node1 y){
    return x.x<y.x;
}
long long minn = 1e9;
long long sum = 0;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(m,0,200010);
        memset(h,0,200010);
        cin>>n>>q;
        for(int i = 1;i<=n;i++){
            cin>>m[i].a;
        }
        for(int i = 1;i<=n;i++){
            cin>>m[i].x;
        }
        sort(m+1,m+1+n,cmp1);
        for(int i = 1;i<=q;i++){
            cin>>h[i].b>>h[i].y>>h[i].r;
        }
        for(int i = 1;i<=q;i++){
            int flag = 0;
            sum = h[i].b;
            for(int j = h[i].r;j>=0;j--){
                for(int k = 1;k<=n;k++){
                    if(m[k].x == h[i].y){
                        if(m[k].a<=h[i].b){
                            sum+=m[k].a;
                            h[i].b+=m[k].a;
                            m[k].x == -1e9;
                            continue;
                        }
                        else{
                            if(flag == 1){
                                flag == 0;
                            }
                            else{
                                flag == 1;
                            }
                        }
                    }
                }
                if(flag == 0){
                    h[i].y++;
                }
                else{
                    h[i].y--;
                }
            }
            cout<<sum<<" ";
        }
        /*
        sort(m+1,m+1+n,cmp1);
        if(m[n].a<=minn){
            for(int i = q;i>=0;i--){
                sum+=m[i].a;
            }
            cout<<sum<<endl;
        }
        */
    }

    return 0;
}
