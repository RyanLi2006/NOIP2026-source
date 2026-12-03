#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,t;
int n,q;


int dr[500005]={};
int x[500005]={};
int a[500005]={};

int stmax[20][500005];
int stmin[20][500005]={};

int sum[500005]={};

void st(){
    for(int i=1;i<=n;i++){
        stmax[0][i]=dr[i];
    }

    for(int i=1;i<=__lg(n);i++){
        for(int j=1;j<=n;j++){
            if(j+(1<<i-1)<=n)
                stmax[i][j]=max(stmax[i-1][j],stmax[i-1][j+(1<<(i-1))]);
            else 
                stmax[i][j]=stmax[i-1][j];
        }
    }



    for(int i=1;i<=n;i++){
        stmin[0][i]=dr[i];
    }

    for(int i=1;i<=__lg(n);i++){
        for(int j=1;j<=n;j++){
            if(j-(1<<i-1)>0)
                stmin[i][j]=max(stmin[i-1][j],stmin[i-1][j+(1<<(i-1))]);
            else 
                stmin[i][j]=stmin[i-1][j];
        }
    }
}


int getmax(int l,int r){
    int len=r-l+1;
    int lgl=__lg(len);

    int ret=0;
    ret=max(ret,stmax[lgl][l]);
    ret=max(ret,stmax[lgl][r+1-(1<<lgl)]);


    return ret;
}


int b,y,rt;



signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin>>c>>t;
    for(int w=1;w<=t;w++){
        cin>>n>>q;

        //cout<<w<<endl;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            //cout<<a[i]<<' ';
        }
        //cout<<endl;

        //cout<<endl;


        for(int i=1;i<=n;i++){
            cin>>x[i];
            //if(w==1)cout<<x[i]<<' ';
        }
        //cout<<endl;

        x[n+1]=1e18;
        x[0]=1e18;

        for(int i=1;i<=n;i++){
            dr[i]=a[i]-a[i-1];

            sum[i]=sum[i-1]+a[i];
        }


        st();

        //cout<<endl;

        for(int i=1;i<=q;i++){
            cin>>b>>y>>rt;


            //if(w==43)cout<<b<<' '<<y<<' '<<rt<<endl;

            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }

            int r=lower_bound(x+1,x+n+1,y+rt)-x;
            r=min(r,n);

            if(x[r]>y+rt)r--;

            int l=lower_bound(x+1,x+n+1,y)-x;
            

            if(r<l){
                cout<<b<<' ';
                continue;
            }

            int pos=l-1;
            int fn=r;
            int mid=(l+r)>>1;

            int stt=l;


            int mxd=sum[r]-sum[l-1];

            while(l<=r){
                if(a[stt]<=b&&getmax(stt+1,mid)<=b){
                    pos=mid;
                    l=mid+1;
                }
                else{
                    r=mid-1;
                }
                mid=(l+r)>>1;
            }

            if(pos==fn){
                cout<<b+mxd<<' ';
                continue;
            }


            if((x[pos+1]-y)*2>=rt){
                cout<<b+sum[pos]-sum[stt-1]<<' ';
                continue;
            }

            int ans=b;

            if(pos!=stt-1){
                ans=b+sum[pos]-sum[stt-1];
                b+=sum[pos]-sum[stt-1];
            }



            if(pos!=stt)rt-=(x[pos+1]-y)*2;
            else rt-=(x[stt]-y)*2;


            if(rt<=0){
                cout<<ans<<' ';
            }

            l=lower_bound(x+1,x+n+1,y-rt)-x;
            l=max(l,1ll);
            r=lower_bound(x+1,x+n+1,y)-x-1;
            mid=(l+r)>>1;

            stt=r;

            if(l>r){
                cout<<ans<<' ';
                continue;
            }

            pos=r+1;

            while(l<=r){
                if(a[stt]<=b&&-getmax(mid,stt)<=b){
                    pos=mid;
                    r=mid-1;
                }else{
                    l=mid+1;
                }
                mid=(l+r)>>1;
            }

            if(pos==0){
                ans+=sum[stt];
            }
            else{
                if(pos!=stt+1)ans+=sum[stt]-sum[pos-1];
            }
            
            cout<<ans<<' ';
            
        }

        cout<<endl;
    }
}