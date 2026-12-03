#include<bits/stdc++.h>
using namespace std;
#define int long long
#define now cur[i]
int c,T,n,q,a[500010],p[500010],a1[500010],a2[500010],a3[500010];
int st[20][500010],lg[500010],ans[500010],maxx;
int temp[1000010],tot,id[1000010],sum[500010];
void init(){
    for(int i=2;i<=n;i++){
        lg[i]=lg[i>>1]+1;
    }
    for(int i=1;i<=lg[n];i++){
        for(int j=1;j<=n;j++){
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
        }
    }
}
int query(int x,int y){
    return max(st[lg[y-x+1]][x],st[lg[y-x+1]][y-(1<<lg[y-x+1])+1]);
}
struct node{
    int l,r,pw,d,t;
}cur[500010];
vector<int>v[35];
int posl[1000010],posr[1000010],L[1000010],R[1000010],nxtl[1000010],nxtr[1000010];
void getl(int x,int y,int idd){
    //cerr<<x<<" "<<y<<"ggg\n";
    int pos=lower_bound(temp+1,temp+1+tot,x)-temp;
    int pos2=lower_bound(temp+1,temp+1+tot,x-y)-temp;
    //cerr<<pos<<" "<<pos2<<"ooo\n";
    pos2=lower_bound(p+1,p+1+n,pos2)-p;
    pos=lower_bound(p+1,p+1+n,pos)-p;
    //cerr<<pos<<" "<<pos2<<" "<<cur[idd].pw<<"ppp\n";
    ans[idd]=cur[idd].pw+sum[pos-1]-sum[pos2-1];
}
void getr(int x,int y,int idd){
    //cerr<<x<<" "<<y<<" "<<idd<<"dddd\n";
    int pos=upper_bound(temp+1,temp+1+tot,x)-temp-1;
    int pos2=upper_bound(temp+1,temp+1+tot,x+y)-temp-1;
    //cerr<<pos2<<"ooo\n";
    pos2=upper_bound(p+1,p+1+n,pos2)-p-1;
    pos=upper_bound(p+1,p+1+n,pos)-p-1;
    //cerr<<pos<<" "<<cur[idd].pw<<" "<<pos2<<" "<<cur[idd].pw<<"ggg\n";
    ans[idd]=cur[idd].pw+sum[pos2]-sum[pos];
}
void slove(int k,bool keep){
    vector<int>tp;
    tp=v[k];
    v[k].clear();
    for(int i:tp){
        //cerr<<k<<" "<<keep<<" "<<i<<" "<<cur[i].pw<<" "<<cur[i].t<<" "<<now.d<<" "<<now.l<<"sss\n";
        int pos;
        if(now.d==0) pos=L[now.l];
        else pos=R[now.r];
        if(pos==0){
            ans[i]=now.pw;
            continue;
        }
        if(now.d==0){
            pos=id[pos];
            int pos2=nxtl[pos];
            if(pos2==0||now.t<temp[now.l]-temp[p[pos2]]){
                //cerr<<"aaa\n";
                getl(temp[now.l],now.t,i);
                continue;
            }
            now.pw+=sum[pos]-sum[pos2];
            now.t-=temp[now.l]-temp[p[pos2]];
            now.l=p[pos2]+1;
            if(now.pw>=a[pos2]){
                now.pw+=a[pos2];
                if(posl[pos2-1]==0||now.t<temp[p[pos2]]-temp[p[posl[pos2-1]]]){
                    //cerr<<pos2<<"bbb\n";
                    getl(temp[p[pos2]],now.t,i);
                    continue;
                }
                now.t-=temp[p[pos2]]-temp[p[posl[pos2-1]+1]];
                now.pw+=sum[pos2-1]-sum[posl[pos2-1]];
                now.l=p[posl[pos2-1]+1];
                v[k+1].push_back(i);
            }else{
                if(keep){
                    now.t-=temp[now.r]-temp[p[pos2]];
                    if(now.t<=0){
                        ans[i]=now.pw;
                        continue;
                    }
                    now.d^=1;
                    v[k].push_back(i);
                }else{
                    ans[i]=now.pw;
                }
            }
            continue;
        }
        pos=id[pos];
        int pos2=nxtr[pos];
        //cerr<<pos<<" "<<pos2<<"ppp\n";
        if(pos2==0||now.t<temp[p[pos2]]-temp[now.r]){
            //cerr<<"aaa\n";
            getr(temp[now.r],now.t,i);
            continue;
        }
        now.pw+=sum[pos2-1]-sum[pos-1];
        now.t-=temp[p[pos2]]-temp[now.r];
        now.r=p[pos2]-1;
        //cerr<<temp[p[pos2]]<<" "<<temp[now.r]<<" "<<now.r<<"ttt\n";
        if(now.pw>=a[pos2]){
            now.pw+=a[pos2];
            if(posr[pos2+1]==0||now.t<temp[p[posr[pos2+1]]]-temp[p[pos2]]){
                getr(temp[p[pos2]],now.t,i);
                //cerr<<pos2<<" "<<temp[p[pos2]]<<" "<<now.t<<"bbb\n";
                //cerr<<i<<" "<<temp[p[pos2]]<<" "<<now.t<<" "<<now.pw<<"iii\n";
                continue;
            }
            now.t-=temp[p[posr[pos2+1]-1]]-temp[p[pos2]];
            now.pw+=sum[posr[pos2+1]-1]-sum[pos2];
            now.r=p[posr[pos2+1]-1];
            v[k+1].push_back(i);
        }else{
            if(keep){
                now.d^=1;
                now.t-=temp[p[pos2]]-temp[now.l];
                //cerr<<temp[p[pos2]]<<" "<<temp[now.r]<<"ttt\n";
                if(now.t<=0){
                    ans[i]=now.pw;
                    continue;
                }
                v[k].push_back(i);
            }else{
                ans[i]=now.pw;
            }
        }
    }
}
void work(int k){
    for(int i=1;i<=n;i++){
        posl[i]=posr[i]=0;
        nxtl[i]=nxtr[i]=0;
    }
    for(int i=1;i<=n;i++){
        if(__lg(a[i])<=k) posl[i]=posl[i-1];
        else posl[i]=i;
        if(__lg(a[i])>=k) nxtl[i]=i;
        else nxtl[i]=nxtl[i-1];
    }
    posr[n+1]=0;
    nxtr[n+1]=0;
    for(int i=n;i>0;i--){
        if(__lg(a[i])<=k) posr[i]=posr[i+1];
        else posr[i]=i;
        if(__lg(a[i])>=k) nxtr[i]=i;
        else nxtr[i]=nxtr[i+1];
    }
    slove(k,1);
    slove(k,1);
    slove(k,0);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    int cc=0;
    while(T--){
        for(int i=0;i<=tot;i++) id[i]=posl[i]=posr[i]=L[i]=R[i]=nxtl[i]=nxtr[i]=0;
        for(int i=0;i<=maxx+2;i++){
            v[i].clear();
        }
        cc++;
        cin>>n>>q;
        maxx=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
            st[0][i]=a[i];
            maxx=max(maxx,__lg(a[i]));
        }
        tot=0;
        for(int i=1;i<=n;i++){
            cin>>p[i];
            // p[i]-=-2228650;
            // cerr<<p[i]<<" ";
            temp[++tot]=p[i];
        }
        // if(cc==99053){
        //     cout<<n<<" "<<q<<'\n';
        //     for(int i=1;i<=n;i++){
        //         cout<<a[i]<<" ";
        //     }
        //     cout<<'\n';
        //     for(int i=1;i<=n;i++){
        //         cout<<p[i]-(-225610200)-544922200<<" ";
        //     }
        //     cout<<'\n';
        // }
        //cerr<<'\n';
        init();
        for(int i=1;i<=q;i++){
            cin>>a1[i]>>a2[i]>>a3[i];
            //a2[i]-=-163946600;
            // if(i==3) cerr<<a2[i]<<'\n';
            //if(cc==99053) cout<<a1[i]<<" "<<a2[i]-(-225610200)-544922200<<" "<<a3[i]<<'\n';
            temp[++tot]=a2[i];
        }
        sort(temp+1,temp+1+tot);
        for(int i=1;i<=n;i++){
            p[i]=lower_bound(temp+1,temp+1+tot,p[i])-temp;
            id[p[i]]=i;
        }
        int lst=0;
        for(int i=1;i<=tot;i++){
            L[i]=lst;
            if(id[i]) lst=i;
        }
        lst=0;
        for(int i=tot;i>0;i--){
            R[i]=lst;
            if(id[i]) lst=i;
        }
        for(int i=1;i<=q;i++){
            //if(i!=3) continue;
            a2[i]=lower_bound(temp+1,temp+1+tot,a2[i])-temp;
            cur[i].l=a2[i],cur[i].r=a2[i];
            cur[i].d=1,cur[i].t=a3[i],cur[i].pw=a1[i];
            v[__lg(cur[i].pw)].push_back(i);
            maxx=max(maxx,__lg(a1[i]));
        }
        for(int i=0;i<=maxx+1;i++){
            work(i);
        }
        for(int i=1;i<=q;i++){
            cout<<ans[i]<<' ';
        }
        cout<<'\n';
    }
}
/*
0 1
6 6
3 15 14 18 2 4 
-20 -17 1 8 17 18 
15 28 373
8 24 648
11 23 289
15 -13 858
13 10 337
27 -35 44
*/