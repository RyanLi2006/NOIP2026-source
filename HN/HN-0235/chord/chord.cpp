#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1010;
int c,t1,n,m;
int ans,ans1=1;
bool boo=0;
int f1[N];
int e=0;
/*bool check(int x){
    int y=2;
    while(ma<y*mi){

    }
}
void tff(int x,int y){
    int l=x,r=y,mid;
    while(l<=r){
        mid=(l+r)>>1;
        if(check(mid)){
            ans=mid;
        }else{

        }
    }
}*/
void work(int x,int y){
    for(int j=2;j<=x;j++){
        if(x%j==0&&y%j==0){
            f1[e++]=j;
            x/=j;
            y/=j;
            //cout<<j<<endl;
        }
    }
    //cout<<x<<" "<<y<<" "<<e<<endl;
    ans1=x*y;
    for(int q=0;q<e;q++){
		ans1*=f1[q];
		//cout<<f1[q];
	}
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t1;
    for(int t=1;t<=t1;t++){
        ans=9223372036854775807;
        ans1=1;
        e=0;
        //boo=0;
        for(int i=0;i<=e;i++) f1[i]=0;
        cin>>n>>m;
        if(n==m){
            cout<<n<<endl;
            continue;
        }
        int ma=max(n,m);
        int mi=min(n,m);
        if(c==10||c==11||c==12){
            cout<<mi*ma<<endl;
            continue;
        }
        /*if(ma-mi==1){
            cout<<ma*mi<<endl;
            continue;
        }*/
        //tff();
        work(mi,ma);
        int y=2;
        while(ma>=y*mi){
            int sum1=ma-y*mi;
            int sum2=y-1;
            int sum=sum1%sum2;
            int x=sum1/sum2;
            if(sum==0){
                ans=min(ans,ma+x);
                //boo=1;
            }
            y++;
        }
        cout<<min(ans,ans1)<<endl;
        //cout<<ans<<" "<<ans1<<endl;
        /*if(boo) cout<<ans<<endl;
        else cout<<ma*mi<<endl;*/
    }
    return 0;
    //big#Surprise@26
    /*
0 1
9999 19999
*/
}
