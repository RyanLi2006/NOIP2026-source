#include<bits/stdc++.h>
#define int long long
using namespace std;
struct monster{
    int a,x;
    bool operator <(const monster &c)const{
        return x<c.x;
    }
}monsters[500001];
int b[500001],y[500001],r[500001],n,q;
int minattack[500001],pre[500001];
int ub(int tar){
    int left=1,right=n,mid,ans=n+1;
    while(left<=right){
        mid=left+right>>1;
        if(monsters[mid].x>tar){
            ans=mid;
            right=mid-1;
        }else{
            left=mid+1;
        }
    }
    return ans;
}
void solvesqc(){
    int maxx,maxa,ans;
    minattack[1]=monsters[1].a;
    for(int i=2;i<=n;++i){
        minattack[i]=minattack[i-1];
        if(minattack[i]+pre[i-1]<monsters[i].a){
            minattack[i]=monsters[i].a-pre[i-1];
        }
    }
    for(int j=1;j<=q;++j){
        maxx=ub(y[j]+r[j])-1;
        maxa=upper_bound(minattack+1,minattack+n+1,b[j])-minattack-1;
        ans=min(maxx,maxa);
        cout<<b[j]+pre[ans];
        if(j<q)cout<<' ';
    }
    cout<<'\n';
}
void solvesqd(){

}
void solve(){
    bool sqc=true,sqd=true;
    cin>>n>>q;
    for(int i=1;i<=n;++i)cin>>monsters[i].a;
    for(int i=1;i<=n;++i)cin>>monsters[i].x;
    sort(monsters+1,monsters+n+1);
    for(int i=1;i<=q;++i){
        cin>>b[i]>>y[i]>>r[i];
        if(i>1&&y[i]!=y[i-1])sqd=false;
        if(y[i]>=monsters[1].x)sqc=false;
    }
    if((n>2000||q>2000)&&sqc){
        for(int i=1;i<=n;++i)pre[i]=pre[i-1]+monsters[i].a;
        solvesqc();
    }else if(false&&sqd){
        solvesqd();
    }else{
        int attack,pos,curtime,lptr,rptr;
        bool face;
        for(int j=1;j<=q;++j){
            face=true;
            attack=b[j];
            pos=y[j];
            curtime=0;
            rptr=ub(pos);
            lptr=rptr-1;
            while(curtime<=r[j]){
                if(face){
                    if(rptr<=n){
                        if(monsters[rptr].x>pos+(r[j]-curtime))break;
                        curtime+=(monsters[rptr].x-pos);
                        pos=monsters[rptr].x;
                        if(monsters[rptr].a<=attack){
                            attack+=monsters[rptr].a;
                            ++rptr;
                        }else{
                            face=false;
                        }
                    }else{
                        break;
                    }
                }else{
                    if(lptr>=1){
                        if(monsters[lptr].x<pos-(r[j]-curtime))break;
                        curtime+=(pos-monsters[lptr].x);
                        pos=monsters[lptr].x;
                        if(monsters[lptr].a<=attack){
                            attack+=monsters[lptr].a;
                            --lptr;
                        }else{
                            face=true;
                        }
                    }else{
                        break;
                    }
                }
                if(rptr<=n&&monsters[rptr].a>attack&&lptr>=1&&monsters[lptr].a>attack)break;
            }
            cout<<attack;
            if(j<q)cout<<' ';
        }
        cout<<'\n';
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    do{
        solve();
    }while(--t);
    return 0;
}