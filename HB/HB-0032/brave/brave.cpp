#include <bits/stdc++.h>
#define llg long long
#define pb push_back
using namespace std;
const int MAXN=500010;
int C,T,n,Q,a[MAXN],x[MAXN],q[MAXN],s[MAXN],st1[MAXN][25],st2[MAXN][25],lg2[MAXN];
llg getq[MAXN],gets[MAXN]; int find(int xx) {
    int leftt=1,rightt=n; while (leftt<=rightt) {
        int midd=(leftt+rightt)/2;
        if (xx<=x[midd]) rightt=midd-1;
        else leftt=midd+1;
    } return leftt;
} int RMQ1(int x,int y) {
    int len=(y-x+1),j=lg2[len];
    return max(st1[x][len],st1[y-(1<<len)+1][j]); 
}
int RMQ2(int x,int y) {
    int len=(y-x+1),j=lg2[len];
    return max(st2[x][len],st2[y-(1<<len)+1][j]); 
}
int findnxt1(int nowbrave,int i) {
    int leftt=i,rightt=n-1; while (leftt<=rightt) {
        int midd=(leftt+rightt)/2;
        if (nowbrave-q[i-1]>=RMQ1(i,midd)) {
            leftt=midd+1;
        }
        else rightt=midd-1;
    } return leftt;
} int findnxt2(int nowbrave,int i) {
    int leftt=2,rightt=i; while (leftt<=rightt) {
        int midd=(leftt+rightt)/2;
        if (nowbrave-s[i+1]>=RMQ2(midd,i)) rightt=midd-1;
        else leftt=midd+1;
    } return rightt;
} 
signed main() { freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
    lg2[0]=-1; for (int i=1;i<=MAXN-4;i++) lg2[i]=lg2[i/2]+1;
    cin>>C>>T; while (T--) { cin>>n>>Q; n+=2;
        x[1]=-1e9-5,x[n]=1e9+5,a[1]=-1,a[n]=-1;
        for (int i=2;i<=n-1;i++) scanf("%d",&a[i]);
        for (int i=2;i<=n-1;i++) scanf("%d",&x[i]);
        for (int i=2;i<=n-1;i++) q[i]=q[i-1]+a[i];
        for (int i=n-1;i>=2;i--) s[i]=s[i+1]+a[i];
        getq[1]=getq[n]=gets[1]=gets[n]=0;
        for (int i=2;i<=n-1;i++) {
            getq[i]=a[i]-q[i-1]; st1[i][0]=getq[i];
        }
        for (int i=n-1;i>=2;i--) {
            gets[i]=a[i]-s[i+1]; st2[i][0]=gets[i];
        }
        for (int i=1;i<=20;i++) {
            for (int j=2;j+(1<<i)-1<=n-1;j++) {
                st1[j][i]=max(st1[j][i-1],st1[j+(1<<i-1)][i-1]);
                st2[j][i]=max(st2[j][i-1],st2[j+(1<<i-1)][i-1]);
            }
        }
        getq[1]=getq[n]=gets[1]=gets[n]=1e18;
        /*
        cout<<"a  "; for (int i=1;i<=n;i++) {
            cout<<a[i]<<' ';
        }
        cout<<'\n';
        cout<<"x  ";for (int i=1;i<=n;i++) {
            cout<<x[i]<<' ';
        }
        cout<<'\n';
        cout<<"getq  ";for (int i=1;i<=n;i++) {
            cout<<getq[i]<<' ';
        }
        cout<<'\n';
        cout<<"gets  ";for (int i=1;i<=n;i++) {
            cout<<gets[i]<<' ';
        }
        cout<<'\n';*/
        while (Q--) {
            int B,Y; llg RR; scanf("%d %d %lld",&B,&Y,&RR);
            int st=find(Y); 
            int L=-1,R=-1,lstL=-1,lstR=-1,nowplc=Y,opt=0;
            if (st==n) {cout<<B<<' '; continue;}
            int checkcnt=0; 
            if (RR>=x[st]-nowplc) {
                    RR-=(x[st]-nowplc);
                    if (a[st]<=B) {
                        B+=a[st]; L=R=st;
                        nowplc=x[st];
                        opt=0;
                    }
                } else {
                    cout<<B<<' '; continue;
                }
            if (L==-1) {
                if (RR>=x[st]-x[st-1]) {
                    RR-=x[st]-x[st-1];
                    if (a[st-1]<=B) {
                        B+=a[st-1]; L=R=st-1;
                        nowplc=x[st-1];
                        opt=1;
                    }
                    else {cout<<B<<' '; continue;}
                } else {
                    cout<<B<<' '; continue;
                }
            }
            int cntt=0;
            while (checkcnt<3&&cntt<=35) { ++cntt;
            //cout<<L<<' '<<R<<'\n';
                lstL=L,lstR=R; if (opt==0) {R=findnxt1(B,R+1);
                    if (R<=n-1) {
                        
                        if (R!=lstR) {
                             //cout<<nowplc<<'\n';
                            if (abs(x[R]-nowplc)>RR) {
                                int gett=find(nowplc+RR);
                                int tmp=gett;
                                if (x[gett]!=nowplc+RR) tmp--;
                                if (tmp>lstR) {
                                    B+=abs(q[tmp]-q[lstR]);
                                }
                                break;
                            }
                            B+=abs(q[R+1]-q[lstR]);
                            RR-=abs(nowplc-x[R]);
                            nowplc=x[R];
                            
                        }
                    } 
                    opt^=1;
                } else { L=findnxt2(B,L-1);
                    if (L>=1) {
                        
                        if (L!=lstL) {
                             
                            //cout<<L<<'\n';
                            if (abs(nowplc-x[L])>RR) {
                                int gett=find(nowplc-RR);
                                int tmp=gett;
                                if (tmp<lstL) {
                                    B+=abs(s[tmp]-s[lstL]);
                                }
                                break;
                            }
                            B+=abs(q[L-1]-q[lstL-1]);
                            RR-=abs(nowplc-x[L]);
                            nowplc=x[L];
                            
                        }
                    } opt^=1;
                }
                if (lstL==L&&lstR==R) checkcnt++;
                else checkcnt=0;
                if (checkcnt==2) break;
            }
            cout<<B<<' ';
        } cout<<'\n';
    }
    return 0;
}
/*
edit by How1ver
ye xu wo zhebeizi yejiuzheyangle1
jingsaideshibaizhe shenghuode1shibaizhe1
cuojie gei wo pian 40 fenba

diyinian meitiaochulai sale  yinwei zuheshuxiecuo
jinnian meitiaochulaizhegeti
haha 
*/