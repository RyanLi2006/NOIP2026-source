#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Fol(i,a,b) for(int i=b;i>=a;i--)
#define bug(a) cout<<" ( "<<#a<<" : "<<a<<" ) ";
#define bugln(a) cout<<" ( "<<#a<<" : "<<a<<" )\n";

using namespace std;

const int M=5e5+7,N=1e3+10,inf=0x3f3f3f3f3f3f3f3f;

int c,T,n,Q;
int a[M],x[M],s[M];
int S;
int rmx[M],lmx[M],lid[N],rid[N],lpass[M],rpass[M];
int sum,nowpos,tim;

void solve(){
    int p0=lower_bound(x+1,x+n+1,nowpos)-x;
    int d=1;
    int lpos=p0-1,rpos=p0;
    if(rpos==n+1 and d){
        printf("%lld",sum);
        return ;
    }
    while(tim){
        /*bug(d)bug(tim)bugln(sum)
        bug(lpos)bug(rpos)bugln(nowpos)*/
        if(d and (rpos==n+1 or x[rpos]-nowpos>tim))break;
        if(d==0 and (lpos==0 or nowpos-x[lpos]>tim))break;
        if(rpos<=n and lpos>=1 and a[lpos]>sum and a[rpos]>sum)break;
        if(d){
            //right
            if(tim<x[rpos]-nowpos){
                break;
            }
            //bug(rmx[rpos])
            if(sum>=rmx[rpos]){
                //zhi jie dao zui hou->,yi bu dao wei
                int p1=upper_bound(x+rpos,x+n+1,nowpos+tim)-x;
                //bug(p1)
                sum+=s[p1-1]-s[rpos-1];
                break;
            }
            if(rpass[rpos]<=sum){
                //zhi jie dao kuai de zui hou->,yi bu dao wei
                if(x[rid[rpos/S]]-nowpos>tim){
                    int p1=upper_bound(x+rpos,x+rid[rpos/S]+1,nowpos+tim)-x;
                    sum+=s[p1-1]-s[rpos-1];
                    break;
                }
                sum+=s[rid[rpos/S]]-s[rpos-1];
                tim-=x[rid[rpos/S]+1]-nowpos;
                nowpos=x[rid[rpos/S]+1];
                rpos=rid[rpos/S]+1;
            }else{
                For(i,rpos,rid[rpos/S]){
                    if(x[i]-nowpos<=tim and sum>=a[i]){
                        tim-=x[i]-nowpos;
                        nowpos=x[i];
                        sum+=a[i];
                        rpos++;
                    }else{
                        tim-=x[i]-nowpos;
                        nowpos=x[i];
                        break;
                    }
                }
                d=0;
            }
        }else{
            //left
            if(tim<nowpos-x[lpos]){
                break;
            }
            if(sum>=lmx[lpos]){
                int p1=lower_bound(x+1,x+lpos+1,nowpos-tim)-x;
                sum+=s[lpos]-s[p1-1];
                break;
            }
            if(lpass[lpos]<=sum){
                if(nowpos-x[lid[lpos/S]]>tim){
                    int p1=lower_bound(x+lid[lpos/S],x+lpos+1,nowpos-tim)-x;
                    sum+=s[lpos]-s[p1-1];
                    break;
                }
                sum+=s[lpos]-s[lid[lpos/S]-1];
                tim-=nowpos-x[lid[lpos/S]-1];
                nowpos=x[lid[lpos/S]-1];
                lpos=lid[lpos/S]-1;
            }else{
                Fol(i,lid[lpos/S],lpos){
                    if(nowpos-x[i]<=tim and sum>=a[i]){
                        tim-=nowpos-x[i];
                        nowpos=x[i];
                        sum+=a[i];
                        lpos--;
                    }else{
                        tim-=nowpos-x[i];
                        nowpos=x[i];
                        break;
                    }
                }
                d=1;
            }
        }
        /*bug(d)bug(tim)bugln(sum)
        bug(lpos)bug(rpos)bugln(nowpos)
        bugln(111)*/
    }
    if(tim==0 and d==1 and rpos<=n and nowpos==x[rpos] and a[rpos]<=sum)sum+=a[rpos];
    if(tim==0 and d==0 and lpos>=1 and nowpos==x[lpos] and a[lpos]<=sum)sum+=a[lpos];
    printf("%lld",sum);
}

void init(){
    For(i,0,n+1){
        lpass[i]=rpass[i]=lmx[i]=rmx[i]=0;
    }
    For(i,1,n){
        lmx[i]=max(lmx[i-1],a[i]);
    }
    Fol(i,1,n){
        rmx[i]=max(rmx[i+1],a[i]);
    }
    S=sqrt(n);
    For(i,1/S,n/S){
        lid[i]=rid[i]=0;
    }
    For(i,1,n){
        int k=i/S;
        if(lid[k]==0)lid[k]=i;
        rid[k]=i;
    }
    For(i,1/S,n/S){
        //bug(i)bug(lid[i])bugln(rid[i])
        lpass[lid[i]]=a[lid[i]];
        For(j,lid[i]+1,rid[i]){
            if(lpass[j-1]/2>=a[j]){
                lpass[j]=lpass[j-1]-a[j];
            }else{
                lpass[j]=a[j];
            }
        }
    }
    For(i,1/S,n/S){
        rpass[rid[i]]=a[rid[i]];
        Fol(j,lid[i],rid[i]-1){
            if(rpass[j+1]/2>=a[j]){
                rpass[j]=rpass[j+1]-a[j];
            }else{
                rpass[j]=a[j];
            }
        }
    }
    //For(i,1,n){
    //    printf("%lld ",lpass[i]);
    //}
    //printf("\n");
}

struct node{
    int sum,nowpos,tim,id;
}da[M];

void work15(){
    while(T--){
        scanf("%lld%lld",&n,&Q);
        For(i,1,n){
            scanf("%lld",&a[i]);
            s[i]=s[i-1]+a[i];
        }
        For(i,1,n){
            scanf("%lld",&x[i]);
        }
        For(i,1,Q){
            scanf("%lld%lld%lld",&da[i].sum,&da[i].nowpos,&da[i].tim);
            da[i].id=i;
        }
        sort(da+1,da+Q+1,[](node q,node h){
            return q.sum<h.sum;
        });
        int p=1,p0=da[1].nowpos;
        For(i,1,n){
            if(p<=n and s[p-1]+da[i].sum>=a[p])p++;
            int p1=upper_bound(x+1,x+p,da[i].nowpos+da[i].tim)-x;
            da[i].sum+=s[p1-1];
        }
        sort(da+1,da+Q+1,[](node q,node h){
            return q.id<h.id;
        });
        For(i,1,n){
            printf("%lld",da[i].sum);
            putchar(" \n"[i==n]);
        }
    }
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //cout<<sizeof a;
    scanf("%lld%lld",&c,&T);
    /*if(c==15 or c==16 or c==17 or c==0){
        work15();
        return 0;
    }*/
    int cnt=0;
    while(T--){
            cnt++;
        scanf("%lld%lld",&n,&Q);
        For(i,1,n){
            scanf("%lld",&a[i]);
            s[i]=s[i-1]+a[i];
        }
        For(i,1,n){
            scanf("%lld",&x[i]);
        }
        init();
        /*if(cnt==50){
            printf("%lld %lld\n",n,Q);
            For(i,1,n){
                printf("%lld ",a[i]);
            }
            printf("\n");
            For(i,1,n){
                printf("%lld ",x[i]);
            }
            printf("\n");
        }*/
        while(Q--){
            scanf("%lld%lld%lld",&sum,&nowpos,&tim);
            /*if(cnt==50){
                printf("%lld %lld %lld\n",sum,nowpos,tim);
            }*/
            solve();
            putchar(" \n"[Q==0]);
        }
    }
    return 0;
}
/*
froepen
chzx_AT AK NGOI!!!!!

Never notice me.
Never call my name with your voice!
Let me forget everything.
...And TESTIFY!

Oh no!!!!!AFO!!!!!
*/
