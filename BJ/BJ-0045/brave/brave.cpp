#include<bits/stdc++.h>
using namespace std;
#define maxn 500005
#define inf 0x3f3f3f3f3f3f3f
#define int long long
#define fi first
#define se second
#define gc getchar_unlocked
struct query{
    int b,y,r,id,cl,cr;
    bool operator<(const query rhs)const{
        return y<rhs.y;
    }
}qu[maxn];
int n,q,a[maxn],x[maxn],sum[maxn],pos1[maxn],pos2[maxn],lst[maxn];
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > pq;
bool cmp1(query x,query y){
    return x.y+x.r<y.y+y.r;
}
bool cmp2(query x,query y){
    return x.y-x.r<y.y-y.r;
}
bool cmp(query x,query y){
    return x.id<y.id;
}
int read(void){
    int x=0,op=1;
    char ch=gc();
    while(ch<'0'||ch>'9'){
        if(ch=='-'){
            op=-1;
        }
        ch=gc();
    }
    while(ch>='0'&&ch<='9'){
        x*=10;
        x+=ch-'0';
        ch=gc();
    }
    return x*op;
}
signed main(){
    int c,t;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    c=read();
    t=read();
    while(t--){
        n=read();
        q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            x[i]=read();
        }
        x[0]=-inf;
        x[n+1]=inf;
        for(int i=1;i<=q;i++){
            qu[i].b=read();
            qu[i].y=read();
            qu[i].r=read();
            qu[i].cr=upper_bound(x+1,x+n+1,qu[i].y)-x;
            qu[i].r-=x[qu[i].cr]-qu[i].y;
            qu[i].cl=qu[i].cr-1;
            qu[i].y=x[qu[i].cr];
            qu[i].id=i;
        }
        while(true){
            for(int i=1;i<=q;i++){
                lst[i]=qu[i].b;
            }
            sort(qu+1,qu+q+1,cmp1);
            int pos=1;
            for(int j=1;j<=q;j++){
                while(pos<=n&&qu[j].y+qu[j].r>=x[pos]){
                    pos++;
                }
                pos1[qu[j].id]=pos;
            }
            sort(qu+1,qu+q+1);
            int tag=0;
            pos=1;
            for(int j=1;j<=n;j++){
                while(pos<=q&&qu[pos].y<=x[j]){
                    pq.push(make_pair(qu[pos].b-tag,qu[pos].id));
                    pos++;
                }
                while(!pq.empty()&&pq.top().fi+tag<a[j]){
                    pos2[pq.top().se]=j;
                    pq.pop();
                }
                tag+=a[j];
            }
            while(!pq.empty()){
                pos2[pq.top().se]=n+1;
                pq.pop();
            }
            sort(qu+1,qu+q+1,cmp);
            for(int j=1;j<=q;j++){
                int now=max(qu[j].cr,min(pos1[j],pos2[j]));
                qu[j].b+=sum[now-1]-sum[qu[j].cr-1];
                qu[j].r-=x[now]-x[qu[j].cr];
                qu[j].r-=x[now]-x[qu[j].cl];
                qu[j].y=x[qu[j].cl];
                qu[j].cr=now;
            }
            sort(qu+1,qu+q+1,cmp2);
            pos=n;
            for(int j=q;j;j--){
                while(pos&&qu[j].y-qu[j].r<=x[pos]){
                    pos--;
                }
                pos1[qu[j].id]=pos;
            }
            sort(qu+1,qu+q+1);
            tag=0;
            pos=q;
            for(int j=n;j;j--){
                while(pos&&qu[pos].y>=x[j]){
                    pq.push(make_pair(qu[pos].b-tag,qu[pos].id));
                    pos--;
                }
                while(!pq.empty()&&pq.top().fi+tag<a[j]){
                    pos2[pq.top().se]=j;
                    pq.pop();
                }
                tag+=a[j];
            }
            while(!pq.empty()){
                pos2[pq.top().se]=0;
                pq.pop();
            }
            sort(qu+1,qu+q+1,cmp);
            for(int j=1;j<=q;j++){
                int now=min(qu[j].cl,max(pos1[j],pos2[j]));
                qu[j].b+=sum[qu[j].cl]-sum[now];
                qu[j].r-=x[qu[j].cl]-x[now];
                qu[j].r-=x[qu[j].cr]-x[now];
                qu[j].y=x[qu[j].cr];
                qu[j].cl=now;
            }
            bool b=true;
            for(int i=1;i<=q;i++){
                if(lst[i]!=qu[i].b){
                    b=false;
                    break;
                }
            }
            if(b){
                break;
            }
        }
        sort(qu+1,qu+q+1,cmp);
        for(int i=1;i<=q;i++){
            cout<<qu[i].b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}