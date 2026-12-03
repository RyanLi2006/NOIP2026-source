#include <bits/stdc++.h>

#define int long long
#define fi first
#define se second
#define mpr(x,y) make_pair(x,y)
#define endl "\n"
#define pb(x) push_back(x)
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)

using namespace std;

void inline I_CAN_WIN(int C);

signed main(){

    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    
    srand(time(0));

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int T=1,C=0;

    cin >> C >> T;

    while(T--) I_CAN_WIN(C);

    return 0;
}

//O(nlognlogV)

const int N=5e5+10,LOG=23,INF=1e16;


int n,q,s1[N],s2[N],f1[N][LOG],f2[N][LOG],a[N],x[N];

void inline cmax(int& x,int y){
    if(x<y) x=y;
}

int inline max1(int l,int r){
    if(l>r) return -INF;
    int lg=log2(r-l+1);
    return max(f1[l][lg],f1[r-(1<<lg)+1][lg]);
}
int inline max2(int l,int r){
    if(l>r) return -INF;
    int lg=log2(r-l+1);
    return max(f2[l][lg],f2[r-(1<<lg)+1][lg]);
}
int find1(int i,int t,int v){
    int l=i,r=n+1;
    while(l+1<r){
        int mid=l+r>>1;
        if(x[mid]-x[i]<=t && v-s1[i]>=max1(i+1,mid)){
            l=mid;
        }else{
            r=mid;
        }
    }
    return l;
}
int find2(int i,int t,int v){
    int l=1,r=i;
    while(l<r){
        int mid=l+r>>1;
        if(x[i]-x[mid]<=t && v-s2[i]>=max2(mid,i-1)){
            r=mid;
        }else{
            l=mid+1;
        }
    }
    return r;
}

int tot;

void inline I_CAN_WIN(int C){
    cin >> n >> q;
    x[0]=-INF,x[n+1]=INF;
    rep(i,0,n+1) s1[i]=s2[i]=0; 
    rep(i,1,n) cin >> a[i];
    rep(i,1,n) cin >> x[i];
    rep(i,1,n) s1[i]=s1[i-1]+a[i];
    per(i,n,1) s2[i]=s2[i+1]+a[i];
    rep(i,1,n) f1[i][0]=a[i]-s1[i-1],f2[i][0]=a[i]-s2[i+1];
    rep(j,1,20){
        rep(i,1,n){
            f1[i][j]=f1[i][j-1];
            f2[i][j]=f2[i][j-1];
            int k=i+(1<<(j-1));
            if(k<=n){
                cmax(f1[i][j],f1[k][j-1]);
                cmax(f2[i][j],f2[k][j-1]);
            }
        }
    }
    // tot++;
    // if(tot==193){
    //     cerr << n << " " << q << endl;
    //     rep(i,1,n) cerr << a[i] << " ";
    //     cerr << endl;
    //     rep(i,1,n) cerr << x[i] << " ";
    //     cerr << endl;   
    // }
    while(q--){
        int B,Y,R,fl=0;
        cin >> B >> Y >> R;
        // if(tot==193){
        //     cerr << B << " " << Y << " " << R << endl;
        // }
        int l,r;
        int p=upper_bound(x+1,x+1+n,Y)-x;
        if(p<=n){
            R-=x[p]-Y;
            if(R<0){
                cout << B;
                if(q) cout << " ";
                continue;
            }
            if(B>=a[p]){
                B+=a[p];
                l=r=p;
                fl=0;
            }else{
                if(p>1){
                    R-=x[p]-x[p-1];
                    if(R<0){
                        cout << B;
                        if(q) cout << " ";
                        continue;
                    }
                    if(B>=a[p-1]){
                        B+=a[p-1];
                        l=r=p-1;
                        fl=1;
                    }else{
                        cout << B;
                        if(q) cout << " ";
                        continue;
                    }
                }else{
                    cout << B;
                    if(q) cout << " ";
                    continue;
                }
            }
        }else{
            cout << B;
            if(q) cout << " ";
            continue;
        }
        int cnt=0;
        while(1){
            if(R<0 || cnt>=3){
                cout << B;
                if(q) cout << " ";
                break;
            }
            if(!fl){
                int _r=find1(r,R,B);
                if(_r==r) cnt++;
                B+=s1[_r]-s1[r];
                if(_r<n) R-=x[_r+1]-x[r]+x[_r+1]-x[l];
                else{
                    cout << B;
                    if(q) cout << " ";
                    break;
                }
                r=_r;
                fl=1;
            }else{
                int _l=find2(l,R,B);
                if(_l==l) cnt++;
                B+=s1[l-1]-s1[_l-1];
                if(_l>1) R-=x[l]-x[_l-1]+x[r]-x[_l-1];
                else{
                    cout << B;
                    if(q) cout << " ";
                    break;
                }
                l=_l;
                fl=0;
            }
        }
    }
    cout << endl;
}