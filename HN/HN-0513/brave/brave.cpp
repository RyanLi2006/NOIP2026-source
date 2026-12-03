#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,inf=1e18;;
struct node{
    int x,y;//位置，攻击力
}a[N],fb[N];
struct kou{
    int x,y,t;//位置，攻击力,时间
}b[N];
int n,q,ans[N];
int next(int x,int op){
    int l=1,r=n;
    if(op==1){
        while(l<=r){
            int mid=(l+r)/2;
            if(a[mid].x>x) r=mid-1;
            else l=mid+1;
        }
        // if(l==n) return l+1;
        return l;
    }else{
        while(l<=r){
            int mid=(l+r)/2;
            if(a[mid].x<x) l=mid+1;
            else r=mid-1;
        }
        return r;
    }
    

}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // freopen("brave.in","r",stdin);
    // freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(ans,0,sizeof(ans));
        cin>>n>>q;
        a[0].x=a[n+1].x=inf;
        for(int i=1;i<=n;i++) cin>>a[i].y;
        for(int i=1;i<=n;i++) cin>>a[i].x;
        for(int i=1;i<=n;i++) fb[i]=a[i];
        for(int i=1;i<=q;i++) cin>>b[i].y>>b[i].x>>b[i].t;
        // cout<<next(8,1);
        for(int i=1;i<=q;i++){
            for(int j=1;j<=n;j++) a[j]=fb[j];
            int now=b[i].x,fang=1,kougay=0;
            int qian=next(now,1),hou=next(now,-1);
            int nex=qian;
            while(b[i].t>=abs(a[nex].x-now)){
                if(b[i].x>=a[n].x&&fang==1) break;
                if(b[i].x<=a[1].x&&fang==-1) break;
                if(kougay>=2) break;
                // ab--;
                // if(ab==0) break;
                // cout<<"地点"<<now<<endl<<"剩余时间"<<b[i].t<<endl<<"攻击力"<<b[i].y<<endl<<"方向"<<fang<<endl;
                // cout<<endl;
                b[i].t-=abs(a[nex].x-now);
                now=a[nex].x;
                if(b[i].y>=a[nex].y){
                    b[i].y+=a[nex].y;
                    a[nex].y=0;
                    kougay=0;
                    if(fang==1) qian++;
                    else hou--;
                }else{
                    fang=-fang;
                    kougay++;
                }
                if(fang==1) nex=qian;
                else nex=hou;
            }
            cout<<b[i].y<<' ';
        }
        cout<<endl;
    }
    return 0;
}
/*
g++ -o a brave.cpp -std=c++14 -O2
time ./a
*/
/*
2 2 2 2 2 3
*/
/*
luogu uid:1030094 awa
我常常追忆过去
koukou baj1 zha le
cao fei Exscallop64_ he langni and hiebb
一些盒子?
koukou luogu uid:1025097 球衣好 号称kou9ay
Exscallop64_ luogu:Exscallop64_ 徐*也 号称xjy
hiebb luogu hiebb 李*把 号称hieba**
langni luogu langni 王明* 号称langa*
ggpw luogu uid:1025097 球迪* 号称dic*

*/