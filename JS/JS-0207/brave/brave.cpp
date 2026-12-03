#include<bits/stdc++.h>
using namespace std;
#define MAXN 1000007
long long C,T,n,q,a[MAXN],A[MAXN],x[MAXN],B[MAXN],Y[MAXN],chushiR[MAXN],f,r,y,b,t,p,L[MAXN],R[MAXN];
long long find(long long X){
    long long l=0,r=n-1,mid,answe=0;
    while(l<=r){
        mid=l+r>>1;
        //if(X==0&&b==6)cout<<mid<<endl;
        if(X<x[mid])r=mid-1;
        else l=mid+1,answe=mid;
    }
    return answe;
}

void delthenum(long long X){
    a[X]=0;
    long long ___cR=R[X],___cL=L[X];
    L[___cR]=___cL,R[___cL]=___cR;
}
long long findthenxt(long long X,long long P){
    if(P==1)return R[X];
    else return L[X];
}/**/
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&n,&q);
        for(int i=0;i<n;i++)scanf("%d",&(A[i]));/*cin>>A[i]*/
        for(int i=0;i<n;i++)cin>>x[i];
        for(int i=0;i<q;i++)scanf("%d%d%d",&(B[i]),&(Y[i]),&(chushiR[i]));//cin>>B[i]>>Y[i]>>chushiR[i];
        if(1){
            for(int i=0;i<q;i++){
                for(int j=0;j<n-1;j++)R[j]=j+1,L[j+1]=j;
                for(int j=0;j<n;j++)a[j]=A[j];
                r=chushiR[i];
                y=Y[i];
                b=B[i];
                t=1,f=0,p=0;
                if(y>x[n-1]){cout<<b<<' ';continue;}
                else{
                    //cout<<endl<<b<<' '<<y<<' '<<r<<endl;
                    //cout<<find(y)<<endl;
                    if(y<x[0]){
                        if(x[0]-y>r||b<a[0]){cout<<b<<' ';continue;}
                        else r-=x[0]-y,y=0,b+=a[0],p=0;
                        //cout<<"4132423:"<<b<<endl;
                    }
                    else p=find(y),r+=y-x[p],y=p;
                    //cout<<b<<' '<<y<<' '<<r<<endl;
                    while(r>0){
                        if(t==1&&y==n-1)break;
                        if(t==-1&&y==0)break;
                        p=findthenxt(y,t);
                        //cout<<p<<endl;
                        if(abs(x[p]-x[y])>r)break;
                        r-=abs(x[p]-x[y]),y=p;
                        //cout<<b<<' '<<y<<' '<<r<<endl;
                        if(a[y]==0)continue;
                        if(a[y]<=b)f=0,b+=a[y],a[y]=0,delthenum(y);
                        else{
                            if(f==1)break;
                            f=1,t=-t;
                        }
                        //cout<<r<<endl;
                    }
                }
                cout<<b<<' ';
            }
            puts("");
        }
    }
    return 0;
}
