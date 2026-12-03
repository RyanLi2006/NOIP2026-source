#include<bits/stdc++.h>
#define forUp(i,a,b) for(int i=(a);i<=(b);++i)
#define forUP(i,a,b) for(int i=(a);i<(b);++i)
#define forDown(i,a,b) for(int i=(a);i>=(b);--i)
#define pushb push_back
using int64=long long;
using namespace std;
int task_id,test_num;
void solve(int test_id);
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>task_id;
    cin>>test_num;
    for(int test_id=1;test_id<=test_num;++test_id)solve(test_id);
    return 0;
}
int64 A,B,ans;
void solve(int test_id){
    cin>>A>>B;if(A<B)swap(A,B);ans=-1;
    int64 D=A-B;for(int64 g=1;g*g<=D;++g)if(D%g==0){
        {
            int64 x=(g-A%g)%g,a=A+x,b=B+x;
            int64 res=a/g*b;if(ans==-1||ans>res)ans=res;
        }
        {
            int64 x=((D/g)-A%(D/g))%(D/g),a=A+x,b=B+x;
            int64 res=a/(D/g)*b;if(ans==-1||ans>res)ans=res;
        }
    }if(!D)ans=A;
    cout<<ans<<'\n';
}