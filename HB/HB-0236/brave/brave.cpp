#include<bits/stdc++.h>
using namespace std;
inline long long read(){
    long long c;
    long long id=1;
    while(1){
        c=getchar_unlocked();
        if('0'<=c&&c<='9'){
            break;
        }else if(c=='-'){
            id=-id;
        }
    }
    long long ans=0;
    while('0'<=c&&c<='9'){
        ans=ans*10+c-'0';
        c=getchar_unlocked();
    }
    return ans*id;
}
long long a[600005],x[600005];
long long zheng[600005],fan[600005],qzh[600005],stz[500005][20],stf[500005][20],lg[600005];
inline long long getmxz(long long l,long long r){
    long long lg2=lg[r-l+1];
    return max(stz[l][lg2],stz[r-(1<<lg2)+1][lg2]);
}inline long long getmxf(long long l,long long r){
    long long lg2=lg[r-l+1];
    return max(stf[l][lg2],stf[r-(1<<lg2)+1][lg2]);
}
            long long n,q;
long long getplace(long long y){
            long long l=1,r=n+2,ans=1000000005;
            while(l<r){
                long long mid=l+r>>1;
                if(x[mid]<y){
                    l=mid+1;
                }else{
                    r=mid;
                    ans=min(ans,mid);
                }
            }
            return ans;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c=read(),t=read();
    lg[1]=0;
    for(long long i=2;i<=600000;i++){
        lg[i]=lg[i/2]+1;
    }
    while(t--){
            n=read();
            q=read();
        for(long long i=1;i<=n;i++){
            a[i]=read();
            qzh[i]=qzh[i-1]+a[i];
        }
        for(long long i=1;i<=n;i++){
            x[i]=read();
        }
        x[n+1]=1145141919;
        x[0]=-1145141919;
        long long he=0;
        for(long long i=1;i<=n;i++){
            zheng[i]=a[i]-he;
            stz[i][0]=zheng[i];
            he+=a[i];
        }
        for(long long j=1;(1<<j)<=n;j++){
            for(long long i=1;i+(1<<j)-1<=n;i++){
                stz[i][j]=max(stz[i][j-1],stz[i+(1<<(j-1))][j-1]);
            }
        }
        he=0;
        for(long long i=n;i>=1;i--){
            fan[i]=a[i]-he;
            he+=a[i];
            stf[i][0]=fan[i];
        }
        for(long long j=1;(1<<j)<=n;j++){
            for(long long i=1;i+(1<<j)-1<=n;i++){
                stf[i][j]=max(stf[i][j-1],stf[i+(1<<(j-1))][j-1]);
            }
        }
        while(q--){
            long long b=read(),y=read(),rr=read();
            long long rrr=rr;
            long long l=1,r=n+2,ans=getplace(y);

            if(ans==n+1){
                cout<<b<<' ';
                continue;
            }
            long long idz=ans,idf=ans-1,nowf=1,nowp=y,lst=-1,lstt=-2;
            while(1){
                lstt=lst;
                lst=b;
                if(nowf==1){
                    long long bb=b-qzh[idz-1];
                    long long l=idz,r=n+1,anss=1000000005;
                    while(l<r){
                        long long mid=l+r>>1;
                        if(getmxz(idz,mid)<bb+1){
                            l=mid+1;
                        }else{
                            r=mid;
                            anss=min(anss,mid);
                        }
                    }
                    if(anss==1000000005){
                        anss=n+1;
                    }
                    if(rrr>=x[anss]-nowp){
                        nowf=-1;
                        b+=qzh[anss-1]-qzh[idz-1];
                        idz=anss;
                        rrr-=x[anss]-nowp;
                        nowp=x[anss];
                        if(anss==n+1){
                            break;
                        }
                        if(rrr==0)break;
                    }else{
                        long long ansss=getplace(nowp+rrr);
                 //       cout<<ansss<<endl;
                        if(x[ansss]!=nowp+rrr)ansss--;
                        b+=max(0ll,qzh[ansss]-qzh[idz-1]);
                        break;
                    }
                }else{
                    long long bb=b-(qzh[n]-qzh[idf]);
                    long long l=1,r=idf+1,anss=0;
                    while(l<r){
                        long long mid=l+r>>1;
                        if(getmxf(mid,idf)<bb+1){
                            r=mid;
                        }else{
                            l=mid+1;
                            anss=max(anss,mid);
                        }
                    }
                    if(rrr>=-x[anss]+nowp){
                        nowf=1;
                        b+=qzh[idf]-qzh[anss];
                        idf=anss;
                        rrr+=x[anss]-nowp;
                        nowp=x[anss];
                        if(anss==0)break;
                        if(rrr==0)break;
                    }else{
                        long long ansss=getplace(nowp-rrr);
                        b+=max(0ll,qzh[idf]-qzh[ansss-1]);
                        break;
                    }
                }
                if(b==lstt){
                    break;
                }
            }
            cout<<b<<' ';
        }
        putchar('\n');
    }
    return 0;
}/*0 2
3 6
2 2 2
999999976 999999983 999999990
24 -1000000000 1999999990
24 -1000000000 1999999991
24 -1000000000 2147483647
24 -1000000000 2147483648
24 -1000000000 2147483649
24 -1000000000 1000000000000000*/
