#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500000+10,LG=20,MX=1e9+1;
int n,q,a[N],x[N],_2[N];
int sufMx[N][LG],preMx[N][LG],pre[N];
inline int qPreGreater(int l,int w){
    if(l<1||preMx[l][LG-1]<=w)return 0;
    for(int i=LG-1;~(--i);){
        if(preMx[l][i]<=w)l-=_2[i];
    }return l;
}
inline int qSufGreater(int r,int w){
    if(r>n||sufMx[r][LG-1]<=w)return n+1;
    for(int i=LG-1;~(--i);){
        if(sufMx[r][i]<=w)r+=_2[i];
    }return r;
}
inline void solve(int &l,int &r,int &p,int &w,int &lft,int &op){
    //cout<<"solve: "<<l<<','<<r<<": "<<p<<','<<w<<','<<lft<<','<<op<<endl;
    if(op==0){
        int newr=qSufGreater(r,w);
        //cout<<"!!!"<<newr<<"; "<<sufMx[r][1]<<endl;
        if(newr==n+1){
            newr=upper_bound(x+1,x+1+n,p+lft)-x;
            r=max(r,newr),lft=0;return;
        }
        if(x[newr]-p>lft){
            //cout<<"???"<<newr<<","<<(int)(upper_bound(x+1,x+1+n,p+lft)-x)<<endl;
            r=max(r,min(newr,(int)(upper_bound(x+1,x+1+n,p+lft)-x)));
            lft=0;return;
        }
        //cout<<"---"<<endl;
        if(pre[newr-1]-pre[r-1]+w>=a[newr]){
            w=pre[newr]-pre[r-1]+w;
            r=newr+1;
            //cout<<"\t"<<w<<"; "<<newr<<": "<<pre[newr]-pre[r-1]<<endl;
            lft-=x[newr]-p;p=x[newr];
            return;
        }
        w=pre[newr-1]-pre[r-1]+w;r=newr;
        lft-=x[newr]-p;p=x[newr];op=1;
        return;
    }
    int newl=qPreGreater(l,w);
    if(newl==0){
        newl=lower_bound(x+1,x+1+n,p-lft)-x-1;
        lft=0;l=min(l,newl);return;
    }
    if(p-x[newl]>lft){
        l=min(l,max(newl,(int)(lower_bound(x+1,x+1+n,p-lft)-x-1)));
        lft=0;return;
    }
    if(pre[l]-pre[newl]+w>=a[newl]){
        lft-=p-x[newl];
        w+=pre[l]-pre[newl-1];
        p=x[newl],l=newl-1;
        return;
    }
    lft-=p-x[newl];
    w+=pre[l]-pre[newl];
    p=x[newl],l=newl;
    op=0;
}
int nw=0;
inline void test(){
    cin>>n>>q;
    //if(nw==99839)cout<<n<<' '<<q<<'\n';
    for(int i=1;i<=n;i++){
        cin>>a[i],pre[i]=pre[i-1]+a[i];
        preMx[i][0]=sufMx[i][0]=a[i];
        //if(nw==99839)cout<<a[i]<<" \n"[i==n];
    }
    //cout<<pre[4]-pre[0]<<'\n';exit(0);
    for(int i=1;i<=n;i++){
        cin>>x[i];
        //if(nw==99839)cout<<x[i]<<" \n"[i==n];
    }
    for(int i=1;i<LG;i++){
        for(int j=1;j<=n;j++){
            preMx[j][i]=preMx[j][i-1],
            sufMx[j][i]=sufMx[j][i-1];
            if(j>_2[i-1])preMx[j][i]=max(preMx[j][i],preMx[j-_2[i-1]][i-1]);
            if(j+_2[i-1]<=n)sufMx[j][i]=max(sufMx[j][i],sufMx[j+_2[i-1]][i-1]);
        }
    }
    for(int i=1,p,w,tme,l,r,op,tw,cnt;i<=q;i++){
        cin>>w>>p>>tme;op=0;tw=w,cnt=0;
        l=(r=lower_bound(x+1,x+1+n,p)-x)-1;
        while(tme){
            int tmpl=l,tmpr=r;
            solve(l,r,p,w,tme,op);
            if(tmpl==l&&tmpr==r){
                cnt++;if(cnt>=2)break;
            }else cnt=0;
        }
        //cout<<l<<','<<r<<": "<<tw<<endl;
        cout<<pre[r-1]-pre[l]+tw<<" \n"[i==q];
        //cout<<"\n";
    }
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;_2[0]=1;for(int i=1;i<=LG;i++)_2[i]=_2[i-1]<<1;
    while(t--)nw++,test();
    return 0;
}
