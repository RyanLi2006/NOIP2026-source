#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAX=1e5;
bool p[MAX+1];
vector<int>ps;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(int i=2;i<=MAX;i++){
        if(!p[i])ps.push_back(i);
        for(int pr:ps){
            if((ll)i*pr>MAX)break;
            p[i*pr]=1;
            if(!(i%pr))break;
        }
    }int t;
    scanf("%d%d",&t,&t);
    while(t--){
        ll a,b;
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);
        ll rdu=b-a;
        if(a==1){
            printf("%lld\n",b);
            continue;
        }if(!rdu){
            printf("%lld\n",a);
            continue;
        }if(rdu==1){
            printf("%lld\n",a*b);
            continue;
        }ll k=a*a/rdu+a;
        ll tp=ceil(double(a)/rdu);
        ll ans=tp*(tp+1)*rdu;
        queue<pair<int,int>>prs;
        ll tr=rdu;
        for(int pr:ps){
            int cnt(0);
            for(;tr%pr==0;cnt++)tr/=pr;
            if(cnt)prs.push(make_pair(pr,cnt));;
            if(tr==1)break;
        }if(tr!=1)prs.push(make_pair(tr,1));
        priority_queue<int,vector<int>,greater<int>>q;
        q.push(1);
        while(!prs.empty()){
            int pr=prs.front().first,cnt=prs.front().second;
            prs.pop();
            int i=0;
            queue<int>re;
            for(;!q.empty();i++){
                int j=1,m=pr;
                int lpr=q.top();
                q.pop();
                for(;j<=cnt;j++,m*=pr){
                    ll nq=lpr*m;
                    if(k*nq>=ans)break;
                    ll p=ceil(double(a)*nq/rdu);
                    ans=min(ans,p*(p+nq)*(rdu/nq));
                    re.push(nq);
                }if(j==1)break;
            }if(!i)break;
            for(;!re.empty();re.pop())q.push(re.front());
        }printf("%lld\n",ans);
    }return 0;
}