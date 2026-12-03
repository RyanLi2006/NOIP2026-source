#include<bits/stdc++.h>
using namespace std;
int C,T;
int n,Q,rsz,lsz,tp,bk;
int a[500005],x[500005],mp[500005];
long long ans[500005];
long long qq[500005],qp;
struct xxs{
    int b,y,id;
    long long r;
}q[500005];
struct czs{
    long long x;
    int id;
}sum[500005],minnl[55],mtr[55],mtl[55];
struct lian{
    int x,fro,nxt;
}minnr[500005];
bool cmp(xxs x,xxs y){
    return x.y<y.y;
}
bool cmp2(czs x,czs y){
    return x.x<y.x;
}
bool cmp3(czs x,czs y){
    return x.id>y.id;
}
bool cmp4(czs x,czs y){
    return x.id<y.id;
}
int ask(long long xx){
    int l=1,r=n,ans=0;
    while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]<=xx){
            l=mid+1;
            ans=mid;
        }
        else r=mid-1;
    }return ans;
}
int ask2(long long xx){
    int l=1,r=n,ans=0;
    while(l<=r){
        int mid=(l+r)>>1;
        if(xx<=x[mid]){
            r=mid-1;
            ans=mid;
        }
        else l=mid+1;
    }
    return ans;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&n,&Q);
        for(int i=2;i<=n+1;i++) scanf("%d",&a[i]);
        for(int i=2;i<=n+1;i++) scanf("%d",&x[i]);
        a[1]=a[n+2]=0;
        x[1]=-1e9-1;
        x[n+2]=1e9+1;
        n+=2;
        for(int i=1;i<=n;i++){
            qq[i]=qq[i-1]+a[i];
            sum[i].x=qq[i-1]-a[i];
            sum[i].id=i;
        }
        sort(sum+1,sum+n+1,cmp2);
        for(int i=1;i<=Q;i++) scanf("%d%d%lld",&q[i].b,&q[i].y,&q[i].r),q[i].id=i,mp[i]=q[i].b;
        sort(q+1,q+Q+1,cmp);
        qp=rsz=lsz=tp=bk=qp=0;
        for(int i=1;i<=n;i++){
            if(sum[i].x<-1){
                rsz++;
                minnr[rsz].x=sum[i].id;
                minnr[rsz].fro=rsz-1;
                minnr[rsz-1].nxt=rsz;
                minnr[rsz].nxt=0;
            }
            else break;
        }
        if(rsz) tp=1;
        int pt=0;
        for(int i=1,nw=1,rr=rsz+1;i<n;i++){
            for(int j=tp;j;j=minnr[j].nxt){
                if(minnr[j].x<=i){
                    minnr[minnr[j].fro].nxt=minnr[j].nxt;
                    minnr[minnr[j].nxt].fro=minnr[j].fro;
                    if(j==tp) tp=minnr[j].nxt;
                    break;
                }
            }
            bk=0;
            for(int j=tp;j;j=minnr[j].nxt){
                bk=j;
            }
            qp+=a[i];
            for(int j=rr;j<=n;j++){
                if(sum[j].id>i&&sum[j].x-qp<-1){
                    rsz++;
                    minnr[rsz].x=sum[j].id;
                    minnr[rsz].fro=bk;
                    if(bk==0) tp=rsz;
                    minnr[rsz].nxt=0;
                    bk=j;
                }
            }
            for(int j=1;j<=lsz;j++){
                minnl[j].x+=a[i];
                if(minnl[j].x>=-1){
                    lsz=j-1;
                    break;
                }
            }
            if(a[i]>1){
                lsz++;
                minnl[lsz].id=i;
                minnl[lsz].x=-a[i];
                for(int j=1;j<=lsz-1;j++){
                    if(minnl[j].x>=minnl[lsz].x){
                        swap(minnl[j],minnl[lsz]);
                    }
                }
            }
            int szl=0,szr=0;
            for(int j=tp;j;j=minnr[j].nxt){
                szr++;
                mtr[szr].id=minnr[j].x;
                mtr[szr].x=qq[minnr[j].x-1]-qp-a[minnr[j].x];
            }
            for(int j=1;j<=lsz;j++){
                szl++;
                mtl[szl].id=minnl[j].id;
                mtl[szl].x=minnl[j].x;
            }
            if(szr==0){
                while(nw<=Q&&q[nw].y<x[i+1]){
                    int l=i+1,r=n,anss=i;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(x[mid]-q[nw].y<=q[nw].r){
                            l=mid+1;
                            anss=mid;
                        }
                        else r=mid-1;
                    }
                    ans[q[nw].id]=qq[anss]-qq[i];
                    nw++;
                }
                if(nw>Q){
                    break;
                }
            }
            sort(mtl+1,mtl+1+szl,cmp3);
            sort(mtr+1,mtr+1+szr,cmp4);
            //cout<<q[nw].y<<' '<<x[i+1]<<'\n';
            while(nw<=Q&&q[nw].y<x[i+1]){
                /*cout<<q[nw].y<<'\n';
                for(int i=1;i<=szl;i++){
                    cout<<mtl[i].id<<' '<<mtl[i].x<<'\n';
                }
                cout<<"---\n";
                for(int i=1;i<=szr;i++){
                    cout<<mtr[i].id<<' '<<mtr[i].x<<'\n';
                }
                cout<<"Wrong answaer!\n";
                */
                long long rrr=q[nw].y,lll=q[nw].y,flag=0;
                long long nww=0;
                for(int lz=0,rz=0;1;){
                    while(rz<szr&&mtr[rz+1].x+q[nw].b>=0){
                        rz++;
                    }
                    //cout<<szr<<' ';
                    if(rz==szr){
                        rrr=max(rrr,lll+q[nw].r);
                      //  cout<<rrr<<' ';
                        int llll=0;
                        if(lll==q[nw].y) llll=ask2(lll)-1;
                        else llll=ask2(lll);
                        ans[q[nw].id]=qq[ask(rrr)]-qq[llll];
                        flag=1;
                        break;
                    }
                    
                    if(q[nw].r<=x[mtr[rz+1].id]-lll){
                        rrr=max(rrr,lll+q[nw].r);
                        
                        int llll=ask2(lll),rrrr=ask(rrr);
                      //   cout<<llll<<' '<<rrrr<<'\n';
                        if(rrrr<llll) break;
                    //   cout<<'!';
                        ans[q[nw].id]=qq[rrrr]-qq[llll];
                        if(q[nw].r==x[mtr[rz+1].id]-lll&&llll<rrrr) ans[q[nw].id]-=a[mtr[rz+1].id];
                        flag=1;
                        break;
                    }//cout<<'\\';
                    q[nw].b=mp[q[nw].id]+qq[mtr[rz+1].id-1]-qq[(lz>=1?mtl[lz+1].id:mtl[lz+1].id)];
                    
                    rrr=x[mtr[rz+1].id];
                    nww=q[nw].b;
                    q[nw].r-=x[mtr[rz+1].id]-lll;
               //     cout<<szl<<' ';
                  //  cout<<mtl[lz+1].x<<' '<<q[nw].b<<'\n';
                    while(lz<szl&&mtl[lz+1].x+q[nw].b>=0){
                        lz++;
                    }
                    
                    if(lz==szl){

                        lll=min(lll,rrr-q[nw].r);
                      //  cout<<lll<<'\n';
                        ans[q[nw].id]=qq[ask(rrr)-1]-qq[max(ask2(lll)-1,0)];
                        flag=1;
                        break;
                    }//cout<<lz<<'\n';
                    
                    if(q[nw].r<=rrr-x[mtl[lz+1].id]){
                        lll=min(lll,rrr-q[nw].r);
                        int llll=ask2(lll)-1,rrrr=ask(rrr)-1;
                        if(rrrr<llll) break;
                        ans[q[nw].id]=qq[rrrr]-qq[llll];
                        if(q[nw].r==rrr-x[mtl[lz+1].id]&&llll<rrrr) ans[q[nw].id]-=a[mtl[lz+1].id];
                        flag=1;
                        break;
                    }
                  //  cout<<lz<<' '<<q[nw].b<<' '<<mtr[rz+1].id-1<<' '<<mtl[lz+1].id<<'\n';
                    q[nw].b=mp[q[nw].id]+qq[mtr[rz+1].id-1]-qq[(lz>=1?mtl[lz+1].id:mtl[lz+1].id)];
                    lll=x[mtl[lz+1].id];//cout<<rz<<' '<<lz<<' '<<rrr<<'\n';
                   // cout<<nww<<' '<<q[nw].b<<'\n';
                    if(nww==q[nw].b) break;
                    q[nw].r-=rrr-x[mtr[rz+1].id];
                    nww=q[nw].b;
                   // cout<<nww<<'\n';
                }
                if(!flag){
                    //cout<<rrr<<' '<<lll<<'\n';
                    int rrrr=ask(rrr)-1;
                    int llll=0;
                    if(lll==q[nw].y) llll=ask2(lll)-1;
                    else llll=ask2(lll);
                    if(rrrr<llll) break;

                    ans[q[nw].id]=qq[ask(rrr)-1]-qq[ask2(lll)];
                }
                nw++;
                //cout<<nw<<'?';
            }
            if(nw>Q) break;
        }
        for(int i=1;i<=Q;i++){
            printf("%lld ",ans[i]+mp[i]);
            ans[i]=0;
        }
        printf("\n");
    }
    return 0;
}