#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int C,T,n,m,a[N],b[N],s[N],len;
vector<int> l[N],r[N];
long long sum[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
           // memset(sum,0,sizeof(sum));
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            l[i].clear(),r[i].clear();
        }
        for(int i=1;i<=n;i++)scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++)scanf("%d",&b[i]);
        //对于每一个点，我们只需要维护其左右侧单调上升2倍序列
        len=0;
        for(int i=n;i>=1;i--){
            while(len>0&&2*a[i]>=a[s[len]])len--;
            s[++len]=i;
            for(int j=len;j>=1;j--)r[i].push_back(s[j]);
        }
        len=0;
        for(int i=1;i<=n;i++){
            while(len>0&&2*a[i]>=a[s[len]])len--;
            s[++len]=i;
            for(int j=len;j>=1;j--)l[i].push_back(s[j]);
        }
        for(int p=1;p<=m;p++){
            int st,oo=0;
            long long v,t;
            scanf("%lld%d%lld",&v,&st,&t);
            int x=1,y=n;
            while(x<=y){
                int mid=x+y>>1;
                if(b[mid]>st)y=mid-1;
                else x=mid+1;
            }
          //  cout<<"??";
            //x-n  b[i]>st     1-x-1   b[i]<st
            int tt=1,lt=0,rt=0;
            //tt表示方向 0-》左  1-》 右边

            while(1){
               // cout<<"??";
                if(tt==1){
                  //  cout<<r[x].size()<<' '<<t<<' '<<b[r[x][rt]]-st<<' '<<(t>=(b[r[x][rt]]-st))<<endl;
                   if(x==n+1||rt==r[x].size())break;
                 //   cout<<"??"<<t<<' '<<st<<' '<<v<<' '<<tt<<' '<<rt<<' '<<b[r[x][rt]]-st<<endl;
                // cout<<"??";
                    if(t>=(b[r[x][rt]]-st)){
                      //  cout<<"??";
                        t-=(b[r[x][rt]]-st);
                        st=b[r[x][rt]];

                        if(v<a[r[x][rt]])tt=0,oo++;
                        else{
                                v+=a[r[x][rt]];
                            rt++;
                                oo=0;
                           // cout<<t<<' '<<st<<' '<<v<<endl;
                            if(rt<r[x].size()){
                                if(t>=(b[r[x][rt]]-1-b[r[x][rt-1]])){
                                    t-=(b[r[x][rt]]-b[r[x][rt-1]]-1);
                                    v+=sum[r[x][rt]-1]-sum[r[x][rt-1]];
                                    st=b[r[x][rt]]-1;
                                }else{
                                    int xx=r[x][rt-1],yy=r[x][rt]-1;
                                    while(xx<=yy){
                                        int mid=xx+yy>>1;
                                        if(b[mid]-b[r[x][rt-1]]<=t){
                                            xx=mid+1;
                                        }else{
                                            yy=mid-1;
                                        }
                                    }
                                    v+=sum[yy]-sum[r[x][rt-1]];
                                    break;
                                }
                            }else{
                                int xx=r[x][rt-1],yy=n;
                                //cout<<"!!"<<xx<<' '<<yy<<endl;
                                while(xx<=yy){
                                    int mid=xx+yy>>1;
                                    if(b[mid]-b[r[x][rt-1]]<=t){
                                        xx=mid+1;
                                    }else{
                                        yy=mid-1;
                                    }
                                }
                                //cout<<yy<<' '<<sum[2]-sum[1]<<endl;
                                v+=sum[min(n,yy)]-sum[r[x][rt-1]];
                                break;
                            }
                        }
                    }else{
                        //cout<<"3837748474";
                        break;
                    }
                }else{
               //     cout<<"!!"<<t<<' '<<st<<' '<<v<<' '<<tt<<endl;
                    if(x==1||lt==l[x-1].size())break;
                    if(t>=st-b[l[x-1][lt]]){
                        t-=(st-b[l[x-1][lt]]);
                        st=b[l[x-1][lt]];
                        if(v<a[l[x-1][lt]]){
                            tt=1;
                            oo++;
                        }
                        else{
                                oo=0;
                            v+=a[l[x-1][lt]];
                            lt++;

                            if(lt<l[x-1].size()){
                                if(t>=b[l[x-1][lt-1]]-b[l[x-1][lt]]-1){
                                    t-=(b[l[x-1][lt-1]]-b[l[x-1][lt]]-1);
                                    v+=sum[l[x-1][lt-1]-1]-sum[l[x-1][lt]];
                                    st=b[l[x-1][lt]]+1;
                                }else{
                                    int xx=l[x-1][lt]+1,yy=l[x-1][lt-1];
                                    while(xx<=yy){
                                        int mid=xx+yy>>1;
                                        if(b[l[x-1][lt-1]]-b[mid]<=t){
                                            yy=mid-1;
                                        }else{
                                            xx=mid+1;
                                        }
                                    }
                                    v+=sum[l[x-1][lt-1]-1]-sum[max(0,xx-1)];
                                    break;
                                }
                            }else{
                                int xx=1,yy=l[x-1][lt-1];
                                while(xx<=yy){
                                    int mid=xx+yy>>1;
                                    if(b[l[x-1][lt-1]]-b[mid]<=t){
                                        yy=mid-1;
                                    }else{
                                        xx=mid+1;
                                    }
                                }
                                v+=sum[l[x-1][lt-1]-1]-sum[max(0,xx-1)];
                                break;
                            }
                        }
                    }else{
                        break;
                    }
                }
                if(oo>=5)break;
            }

            if(p<m)printf("%lld ",v);
            else printf("%lld",v);
            //cout<<"!!!";
        }
        printf("\n");
    }
    return 0;
}
