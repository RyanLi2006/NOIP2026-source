#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],b[N],s[N],ans[N];
struct node{int id,x;}d[N];
struct qry{int id,B,Y,R;}e[N];
bool cmp(node x,node y){return x.x>y.x;}
bool cmp2(qry x,qry y){return x.B>y.B;}
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>b[i];
    if(c<=9){
        while(q--){
            int B,Y,R;
            cin>>B>>Y>>R;
            int cpos=lower_bound(b+1,b+n+1,Y)-b;
            if(cpos==n+1){cout<<B<<" ";continue;}
            int now1=cpos,now2=cpos-1,op=1,now=Y,eg=B;
            b[0]=-1e18,b[n+1]=1e18,a[0]=a[n+1]=1e18;
            while(1){
                int t=0;
                if(eg<a[now1]&&eg<a[now2])break;
                if(op==1)t=b[now1]-now;
                else t=now-b[now2];
                if(t>R)break;
                R-=t;
                if(op==1){
                    now=b[now1];
                    if(eg>=a[now1])eg+=a[now1],now1++;
                    else op=0;
                }
                else{
                    now=b[now2];
                    if(eg>=a[now2])eg+=a[now2],now2--;
                    else op=1;
                }
            }
            cout<<eg<<" ";
        }
        cout<<"\n";
        return;
    }
    if(c<=12){
        while(q--){
            int B,Y,R;
            cin>>B>>Y>>R;
            int cpos=lower_bound(b+1,b+n+1,Y)-b;
            if(cpos==n+1){cout<<B<<" ";continue;}
            int now1=cpos,now2=cpos-1,op=1,now=Y,eg=B;
            b[0]=-1e18,b[n+1]=1e18,a[0]=a[n+1]=1e18;
            while(1){
                int t=0;
                if(eg<a[now1]&&eg<a[now2])break;
                if(eg>=30){
                    if(op==1){
                        int pos=upper_bound(b+1,b+n+1,now+R)-b-1;
                        if(pos>=now1)eg+=s[pos]-s[now1-1];
                        break;
                    }
                    else{
                        int pos=lower_bound(b+1,b+n+1,now-R)-b;
                        if(pos<=now2)eg+=s[now2]-s[pos-1];
                        break;
                    }
                }
                if(op==1)t=b[now1]-now;
                else t=now-b[now2];
                if(t>R)break;
                R-=t;
                if(op==1){
                    now=b[now1];
                    if(eg>=a[now1])eg+=a[now1],now1++;
                    else op=0;
                }
                else{
                    now=b[now2];
                    if(eg>=a[now2])eg+=a[now2],now2--;
                    else op=1;
                }
            }
            cout<<eg<<" ";
        }
        cout<<"\n";
        return;
    }
    if(c>=15&&c<=17){
        for(int i=1;i<=n;i++)d[i].id=i,d[i].x=a[i]-s[i-1];
        sort(d+1,d+n+1,cmp);
        for(int i=1,x,y,z;i<=q;i++)cin>>x>>y>>z,e[i]={i,x,y,z};
        sort(e+1,e+q+1,cmp2);
        int now=0,x=n+1;
        for(int i=1;i<=q;i++){
            while(now<n&&d[now+1].x>e[i].B)now++,x=min(x,d[now].id);
            int y=upper_bound(b+1,b+n+1,e[i].Y+e[i].R)-b-1;
            int tmp=min(x-1,y);
            ans[e[i].id]=s[tmp]+e[i].B;
        }
        for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
        cout<<"\n";
        return;
    }
    while(q--){
        int B,Y,R;
        cin>>B>>Y>>R;
        int cpos=lower_bound(b+1,b+n+1,Y)-b;
        if(cpos==n+1){cout<<B<<" ";continue;}
        int now1=cpos,now2=cpos-1,op=1,now=Y,eg=B;
        b[0]=-1e18,b[n+1]=1e18,a[0]=a[n+1]=1e18;
        while(1){
            int t=0;
            if(eg<a[now1]&&eg<a[now2])break;
            if(eg>=1e9){
                if(op==1){
                    int pos=upper_bound(b+1,b+n+1,now+R)-b-1;
                    if(pos>=now1)eg+=s[pos]-s[now1-1];
                    break;
                }
                else{
                    int pos=lower_bound(b+1,b+n+1,now-R)-b;
                    if(pos<=now2)eg+=s[now2]-s[pos-1];
                    break;
                }
            }
            if(op==1)t=b[now1]-now;
            else t=now-b[now2];
            if(t>R)break;
            R-=t;
            if(op==1){
                now=b[now1];
                if(eg>=a[now1])eg+=a[now1],now1++;
                else op=0;
            }
            else{
                now=b[now2];
                if(eg>=a[now2])eg+=a[now2],now2--;
                else op=1;
            }
        }
        cout<<eg<<" ";
    }
    cout<<"\n";
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--)work();
    return 0;
}
