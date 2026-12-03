#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define endl '\n'
using namespace std;
constexpr int N=5e5+5;
int n,q,L[N],R[N],dt[N];
struct node{int a,x;}qt[N];
stack<int>stk;
int get_val(int l,int r){
    return dt[r]-dt[l-1];
}
int dtb;
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>qt[i].a;
        dt[i]=dt[i-1]+qt[i].a;
    }
    qt[0].x=-1e18;
    for(int i=1;i<=n;i++)cin>>qt[i].x;
    /*
    dtb++;
    if(dtb==72){
        cout<<n<<" "<<q<<endl;
        for(int i=1;i<=n;i++)cout<<qt[i].a<<" ";
        cout<<endl;
        for(int i=1;i<=n;i++)cout<<qt[i].x<<" ";
        cout<<endl;
    }
    */
    while(!stk.empty())stk.pop();
    for(int i=n;i>=1;i--){
        R[i]=i;
        int s=qt[i].a*2;
        while(!stk.empty()&&s>=qt[stk.top()].a){
            int l=stk.top(),r=R[l];
            s+=get_val(l,r);
            stk.pop();
            R[i]=r;
        }
        stk.push(i);
    }
    while(!stk.empty())stk.pop();
    for(int i=1;i<=n;i++){
        L[i]=i;
        int s=qt[i].a*2;
        while(!stk.empty()&&s>=qt[stk.top()].a){
            int r=stk.top(),l=L[r];
            s+=get_val(l,r);
            stk.pop();
            L[i]=l;
        }
        stk.push(i);
    }
    // for(int i=1;i<=n;i++)cout<<L[i]<<" "<<R[i]<<endl;
    for(int i=1;i<=q;i++){
        int b,y,tim;
        cin>>b>>y>>tim;
        /*
        if(dtb==72){
            cout<<b<<" "<<y<<" "<<tim<<endl;
            continue;
        }
        */
        int l=0,r=n;
        while(l<=r){
            int mid=(l+r)/2;
            if(qt[mid].x<=y)l=mid+1;
            else r=mid-1;
        }
        int l_id=r,r_id=r+1,op=0;
        // cout<<l_id<<" "<<r_id<<endl;
        while(true){
            // cout<<l_id<<" "<<r_id<<" "<<op<<" "<<b<<" "<<y<<" "<<tim<<endl;
            if((r_id==n+1||b<qt[r_id].a)&&(l_id==0||b<qt[l_id].a))break;
            if(op==0){
                while(r_id!=n+1&&b>=qt[r_id].a&&qt[R[r_id]].x-y<=tim&&qt[r_id].x-y<=tim){
                    tim-=qt[r_id].x-y;
                    y=qt[r_id].x;
                    b+=get_val(r_id,R[r_id]);
                    tim-=qt[R[r_id]].x-y;
                    y=qt[R[r_id]].x;
                    r_id=R[r_id]+1;
                }
                if(r_id==n+1)break;
                if(qt[r_id].x-y>tim)break;
                tim-=qt[r_id].x-y;
                y=qt[r_id].x;
                if(b>=qt[r_id].a){
                    int lt=r_id,rt=n;
                    while(lt<=rt){
                        int mid=(lt+rt)/2;
                        if(qt[mid].x-y<=tim)lt=mid+1;
                        else rt=mid-1;
                    }
                    b+=get_val(r_id,rt);
                    break;
                }
                op^=1;
            }
            else{
                while(l_id!=0&&b>=qt[l_id].a&&y-qt[L[l_id]].x<=tim&&y-qt[l_id].x<=tim){
                    tim-=y-qt[l_id].x;
                    y=qt[l_id].x;
                    b+=get_val(L[l_id],l_id);
                    tim-=y-qt[L[l_id]].x;
                    y=qt[L[l_id]].x;
                    l_id=L[l_id]-1;
                }
                if(l_id==0)break;
                if(y-qt[l_id].x>tim)break;
                tim-=y-qt[l_id].x;
                y=qt[l_id].x;
                if(b>=qt[l_id].a){
                    int lt=1,rt=l_id;
                    while(lt<rt){
                        int mid=(lt+rt)/2;
                        if(y-qt[mid].x>tim)lt=mid+1;
                        else rt=mid;
                    }
                    b+=get_val(lt,l_id);
                    break;
                }
                op^=1;
            }
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
//g++ A.cpp -o A -std=c++14 -g -O1 -Wall -Wextra -Wshadow -fsanitize=address,undefined
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T=1;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
/*
09:50 发现T2性质
10:42 喜报通过T2大样例
*/
