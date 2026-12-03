#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a[500005],q,pos[500005],n,val,ti,ids,s[500005],pre[500005],nxt[500005];
ll hz[500005][20],qz[500005][20];
ll getlef(ll u){
    ll l=1,r=n,ansg=0;
    while(l<=r){
        ll mid=(l+r)>>1;
        if(pos[mid]<u) ansg=mid,l=mid+1;
        else r=mid-1;
    }
    return ansg;
}
ll getrit(ll u){
    ll l=1,r=n,ansg=n+1;
    while(l<=r){
        ll mid=(l+r)>>1;
        if(pos[mid]>u) ansg=mid,r=mid-1;
        else l=mid+1;
    }
    return ansg;
}
ll rx,lx,cppos;
void mvr(){
    while(rx<=n+1){
        ti-=abs(pos[rx]-cppos);
        if(ti<0) break ;
        cppos=pos[rx];
        if(a[rx]>val) break ;
        val+=a[rx];
        rx++;
    }
}
void mvl(){
    while(lx>=0){
        ti-=abs(cppos-pos[lx]);
        if(ti<0) break;
        cppos=pos[lx];
        if(a[lx]>val) break ;
        val+=a[lx];
        lx--;
    }
}
void mvrs(){
    while(rx<=n+1){
        ti-=abs(pos[rx]-cppos);
        if(ti<0) break ;
        cppos=pos[rx];
        if(a[rx]>val) break ;
        val+=a[rx];
        rx++;
       // cout <<val <<" ! ";
        if(rx<=n && val>=30){
            //cout <<rx <<" : " <<val <<" " <<ti<<'\n';
            ll pl=rx,pr=n,remem=rx-1;
            while(pl<=pr){
                ll mid=(pl+pr)>>1;
                //cout <<mid <<" ? " <<abs(pos[mid]-cppos) <<" " <<ti <<" ! ";
                if(abs(pos[mid]-cppos)<=ti) remem=mid,pl=mid+1;
                else pr=mid-1;
            }
            ti=-2e18;
            if(remem>=rx) val+=s[remem]-s[rx-1];
            //cout <<val <<" " <<rx <<" " <<remem <<'\n';
            return ;
        }
    }
}
void mvls(){
    while(lx>=0){
        ti-=abs(cppos-pos[lx]);
        if(ti<0) break;
        cppos=pos[lx];
        if(a[lx]>val) break ;
        val+=a[lx];
        lx--;
        if(lx>=1 && val>=30){
            ll pl=1,pr=lx,remem=lx+1;
            while(pl<=pr){
                ll mid=(pl+pr)>>1;
                if(abs(pos[mid]-cppos)<=ti) remem=mid,pr=mid-1;
                else pl=mid+1;
            }
            ti=-2e18;
            if(lx>=remem) val+=s[lx]-s[remem-1];
            return ;
        }
    }
}
void solvex(){
    lx=getlef(ids),rx=getrit(ids);
    cppos=ids;
    ll preval=val;
    while(ti>0){
        mvr();
        mvl();
        if(preval==val) break;
        preval=val;
    }
    cout <<val <<" ";
}
ll getmax(ll u,ll v){
    ll xx=log2(v-u+1);
    ll lens=(1<<xx);
    return max(qz[u][xx],qz[v-lens+1][xx]);
}
void solvey(){
    ll l=1,r=n,ansg=0;
    while(l<=r){
        ll mid=(l+r)>>1;
        if(getmax(1,mid)<=val && pos[mid]-ids<=ti) ansg=mid,l=mid+1;
        else r=mid-1;
    }
    cout <<val+s[ansg] <<" ";
}
void solvez(){
   // lx=-1,rx=-1,cppos=-1;
    lx=getlef(ids),rx=getrit(ids);
    cppos=ids;
    ll preval=val;
    ll rea=ids,reb=val,rec=ti;
    while(ti>0){
        mvrs();
        mvls();
        if(preval==val) break;
        preval=val;
    }
    cout <<val <<" ";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >>c >>t;
    for(int now=1;now<=t;now++){
        cin >>n >>q;
        pos[n+1]=2e18;pos[0]=2e18;
        ll mx=0;
        for(int i=1;i<=n;i++) cin >>a[i],s[i]=s[i-1]+a[i],qz[i][0]=a[i]-s[i-1],mx=max(mx,a[i]);
        hz[n+1][0]=0;
        for(int i=n;i>=1;i--) hz[i][0]=a[i]-s[n]+s[i];
        for(int i=1;(1<<i)<=n;i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                qz[j][i]=max(qz[j][i-1],qz[j+(1<<(i-1))][i-1]);
                hz[j][i]=max(hz[j][i-1],hz[j+(1<<(i-1))][i-1]);
            }
        }
        for(int i=1;i<=n;i++) cin >>pos[i];
        while(q--){
            cin >>val >>ids >>ti;
            if(ids<pos[1]) solvey();
            else if(n<=2000) solvex();
            else if(mx<=30) solvez();
            else solvex();
        }
        cout <<'\n';
    }
    return 0;
}
