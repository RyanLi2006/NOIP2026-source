#include<bits/stdc++.h>

using namespace std;
#define maxn 500005
#define int long long
int c,t,n,q;
#define ll long long

ll a[maxn],x[maxn],b,y,r,les[2][25][maxn],pre[2][maxn];
/*
void blt(int &n){
    // cerr<<"OK in\n";
    for(int i=1;i<=n;i++){
        pre[0][i+1]=pre[0][i] + a[i];
        les[0][0][i]=a[i]-pre[0][i];
    }
    // cerr<<"OK out1\n";
    for(int i=1;i<=n;i++){
        pre[1][i-1]=pre[1][i] + a[i];
        les[1][0][i]=a[i]-pre[1][i];
    }
    // cerr<<"OK out2\n";
    for(int k=1;k<21;k++){
        int hlen=1<<(k-1);
        for(int l=0;l+2*hlen<=n+1;l++){
            les[0][k][l]=max(les[0][k-1][l],les[0][k-1][l+hlen]);
        }
    }
    // cerr<<"OK out3\n";
    for(int k=1;k<21;k++){
        int hlen=1<<(k-1);
        // for(int l=1;l+2*hlen<=n;l++){
        for(int l=n;l-2*hlen>=0;l--){
            les[1][k][l]=max(les[1][k-1][l],les[0][k-1][l-hlen]);
        }
    }
    // cerr<<"OK out4\n";
}

int fd(int i,int o,int val){
    if(o){
        for(int k=20;k>=0;k--){
            if(i-(1<<k)<0) continue;
            if(i<0) return i;
            if(les[o][k][i]<=val) i=i-(1<<k)+1;
        }
    }else{
        for(int k=20;k>=0;k--){
            if(i+(1<<k)>n+1) continue;
            if(i>n) return i;
            if(les[o][k][i]<=val) i=i+(1<<k)-1;
        }
    }
    return i;
}*/

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;/*
        pre[0][1]=0,pre[1][n]=0;
        for(int i=1;i<=n;i++) {
            cin>>a[i];
        }
        blt(n);
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[0]=INT_MIN,x[n+1]=INT_MAX;
        while(q--){
            cin>>b>>y>>r;
            int sp=lower_bound(x+1,x+n+1,y)-x-1;
            int s=sp,o=0,L=sp,R=sp;
            while(r>0){
                int p=fd(s,o,b-pre[o][s]);
                // for(int k=20;k>=0;k--) cerr<<les[o][k][s]<<' ';
                cerr<<'\n'<<s<<' '<<p<<' '<<n<<' '<<'\n';
                // if(p==s||p>=n||p<0) break;
                if(p==s) break;
                if(p>=n) p=n;
                if(p<1) p=0;
                if(o){
                    if(r-(x[s]-x[p-1])>=0){
                        r=r-(x[s]-x[p-1]);
                        L=p,b=b+pre[s]-pre[L];
                        s=R,r=r-(x[R]-x[L]);
                    }else{
                        for(int i=s-1;i>=p;i--){
                            r=r-(x[i+1]-x[i]);
                            if(r<=0) break;
                            b=b+a[i];
                        }
                        break;
                    }
                    o=1;
                }else{
                    if(r-(x[p+1]-x[s])>=0){
                        r = r-(x[p+1]-x[s]);
                        R = p,b=b+pre[R+1]-pre[s+1];
                        s = L,r=r-(x[R]-x[L]);
                    }else{
                        cerr<<"IN\n";
                        for(int i=s+1;i<=p;i++){
                            cerr<<i<<' ';
                            r=r-(x[i]-x[i-1]);
                            if(r<=0) break;
                            b=b+a[i];
                        }
                        break;
                    }
                    o=0;
                }
                if(p==s||p>=n||p<1) break;
            }
            cout<<b<<' ';
            // cout<<y<<' '<<sp<<' '<<x[sp]<<"\n";
        }
        cout<<'\n';*/
        
        for(int i=1;i<=n;i++) {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>r;
            int sp=lower_bound(x+1,x+n+1,y)-x;
            int cnt=0,s=sp-1,o=0,L=sp,R=s,las=y;
            // cerr<<"S"<<s<<'\n';
            while(r>0){
                if((s>=n&&o==0)||(s<=1&&o==1)) break;
                if(o){
                    int sav=L;
                    while(b>=a[s-1]){
                        r=r-las+x[s-1];
                        // cerr<<"F"<<s-1<<' ';
                        // cerr<<r<<'\n';
                        if(r<0) break;
                        b+=a[s-1],--s,las=x[s];
                        if(s<=1) break;
                    }
                    if(s<=1) break;
                    if(s==sav) cnt++;
                    else cnt=0;
                    if(cnt>=2) break;
                    r=r+x[s-1]-las,las=x[s-1],
                    // cerr<<r<<'\n';
                    L=s,s=R,o=0;
                }else{
                    int sav=R;
                    while(b>=a[s+1]){
                        r=r-x[s+1]+las;
                        // cerr<<"R"<<s+1<<' ';
                        if(r<0) break;
                        // cerr<<r<<'\n';
                        b+=a[s+1],++s,las=x[s];
                        if(s>=n) break;
                    }
                    if(s>=n) break;
                    if(s==sav) cnt++;
                    else cnt=0;
                    if(cnt>=2) break;
                    r=r-x[s+1]+las,las=x[s+1];
                        // cerr<<r<<'\n';
                    R=s,s=L,o=1;
                }
            }
            cout<<b<<' ';
            // cerr<<'\n';
        }
        cout<<'\n';
    }
    ;

    return 0;
}
// g++ brave.cpp -o brave.exe -Wall -Wextra -static