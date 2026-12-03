#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500010;
int c,t1,n=N,m;
int a[N],b[N];//a=攻击力;b=坐标;
bool vis[N];
int a1,b1,time1;
bool f=1;
int s1,s2;
int ans;
int tff(int x){
    int l=1,r=n,mid,ans=-1;
    while(l<=r){
        mid=(l+r)>>1;
        if(b[mid]<x){
            l=mid+1;
        }else{
			ans=mid;
            r=mid-1;
        }
    }
    return ans;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t1;
    for(int t=1;t<=t1;t++){
        for(int i=1;i<=n;i++){
            a[i]=0;b[i]=0;vis[i]=0;
        }
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>b[i];
        for(int i=1;i<=m;i++){
            f=1;
            cin>>a1>>b1>>time1;
            if(c==18||c==19){
                if(i!=1){
                    cout<<ans<<" ";
                    continue;
                }
            }
            int b2=tff(b1);//b2=xia biao;
            s1=b2-1;s2=b2+1;
            if(b2==-1){
                cout<<a1<<" ";
                continue;
            }
            while(time1>=0){
                if(a[s1]>a1&&a[s2]>a1) break;
                if(f){
                    while(vis[b2]==1&&b2<=n+1) b2++;
                    if(b2>n) break;
                    //cout<<time1<<" "<<b2<<" "<<b[b2]<<" "<<b1<<endl;
                    //cout<<time1<<endl;
                    time1-=b[b2]-b1;
                    //cout<<time1<<endl;
                    //cout<<time1<<" "<<b2<<" "<<b[b2]<<" "<<b1<<endl;
                    if(time1<0) break;
                    b1=b[b2];
                    if(a1>=a[b2]){
                        a1+=a[b2];
                        vis[b2]=1;
                        b2++;
                    }else{
                        f=0;
                        s2=b2;
                        b2--;
                    }
                    //cout<<time1<<" "<<a1<<" "<<b1<<" "<<b2<<" "<<f<<endl;
                }else{
                    while(vis[b2]==1&&b2>=0) b2--;
                    if(b2<1) break;
                    //cout<<time1<<" "<<b2<<" "<<b[b2]<<" "<<b1<<endl;
                    //cout<<time1<<endl;
                    time1-=b1-b[b2];
                    //cout<<time1<<endl;
                    //cout<<time1<<" "<<b2<<" "<<b[b2]<<" "<<b1<<endl;
                    if(time1<0) break;
                    b1=b[b2];
                    if(a1>=a[b2]){
                        a1+=a[b2];
                        vis[b2]=1;
                        b2--;
                        //cout<<1;
                    }else{
                        f=1;
                        s1=b2;
                        b2++;
                        //cout<<0;
                    }
                    //cout<<time1<<" "<<a1<<" "<<b1<<" "<<b2<<" "<<f<<endl;
                }
            }
            cout<<a1<<" ";
            if(c==18||c==19) ans=a1;
            /*if(c==18||c==19){
                for(int j=2;j<=m;j++) cout<<a1<<" ";
                break;
            }*/
		}
		cout<<endl;
    }
    return 0;
    //big#Surprise@26
    /*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

18 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 0 2
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
6 0 10
6 0 10
6 0 10
    */
}
