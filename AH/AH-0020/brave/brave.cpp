#include<iostream>
#include<algorithm>
#include<cstdio>
using namespace std;
struct ST{
    long long f[20][514514];
    void build(long long*A,int n){
        for(int i=1;i<=n;i++)f[0][i]=A[i];
        for(int j=1;j<20;j++){
            for(int i=1;i+(1<<j)-1<=n;i++){
                f[j][i]=max(f[j-1][i],f[j-1][i+(1<<(j-1))]);
            }
        }
    }
    long long query(int l,int r){
        int len=r-l+1;
        int k=__lg(len);
        return max(f[k][l],f[k][r-(1<<k)+1]);
    }
}T;
long long A[514514],X[514514];
int n,q;
long long S[514514],B[114551],Y[141],R[123];
long long subsolve(long long b,long long y,long long t){
    int Y=lower_bound(X+1,X+1+n,y)-X;
    int R=Y;
    int L=Y-1;
    t-=X[R]-y;
    y=X[R];
    int dir=1;
    int cnt=0,q=y;
    while(1){
        if(R>n&&dir==1||L<1&&dir==-1)return b;
        cnt++;
        if(A[L]>b&&A[R]>b)return b;
        if(cnt>=100){
            cerr<<y<<endl;
        }
        if(dir==1){
            if(A[R]>b){dir=-1;continue;}
            int l=R,r=n;
            while(l<=r){
                int m=(l+r)>>1;
                if(T.query(R,m)<=b){
                    l=m+1;
                }else{
                    r=m-1;
                }
            }
        //    cerr<<"#"<<r<<endl;
            int flag=0;
            if(r==n||X[r+1]-y>t){
                r=upper_bound(X+1,X+1+n,y+t)-X-1;
                flag=1;
            }
            if(r<R)r=R-1;
            b+=S[r]-S[R-1];
            if(flag==1){
                return b;
            }
            long long goal=X[r+1];
            t-=goal-y;
            y=goal;
            R=r+1;
        }else{
            if(A[L]>b){dir=1;continue;}
            int l=1,r=L;
            while(l<=r){
                int m=(l+r)>>1;
                if(T.query(m,L)<=b){
                    r=m-1;
                }else{
                    l=m+1;
                }
            }
            int flag=0;
            if(l==1||y-X[l-1]>t){
                l=lower_bound(X+1,X+1+n,y-t)-X;
                flag=1;
            }
            if(l>L)l=L+1;
            b+=S[L]-S[l-1];
            if(flag==1){
                return b;
            }
            long long goal=X[l-1];
            t-=y-goal;
            y=goal;
            L=l-1;
        }

    }
}
void solve(signed caseid,signed testid){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>A[i];
        S[i]=A[i]+S[i-1];
    }
    for(int i=1;i<=n;i++){
        cin>>X[i];
    }
    T.build(A,n);
    for(int i=1;i<=q;i++){
       // cerr<<"$"<<i<<endl;
        long long b,y,r;
        cin>>b>>y>>r;
        cout<<subsolve(b,y,r);
        if(i!=q)cout<<" ";
   //     B[i]=b,Y[i]=y,R[i]=r;
    }
   cout<<"\n";
   // cerr<<testid<<endl;
    if(testid==0){//744994373 327204438 4113978461 771054529 3829128490 3903347487
        cout<<n<<" "<<q<<endl;
        for(int i=1;i<=n;i++){
            cout<<A[i]<<" ";
        }
        for(int i=1;i<=n;i++){
            cout<<X[i]<<" ";
        }
        for(int i=1;i<=q;i++){
            cout<<B[i]<<" "<<Y[i]<<" "<<R[i]<<endl;
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin.tie(0)->sync_with_stdio(0);
    cout.tie(0)->sync_with_stdio(0);
    cin>>c>>T;
    for(int i=1;i<=T;i++){
        solve(c,i);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
