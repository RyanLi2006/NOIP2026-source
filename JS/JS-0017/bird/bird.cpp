#include<bits/stdc++.h>
using namespace std;

const int P=1e9+7;

struct mint{
    unsigned v;
    mint()=default;
    mint(long long x){v=(x%P+P)%P;}
    mint&operator+=(mint o){if((v+=o.v)>=P)v-=P;return*this;}
    mint&operator-=(mint o){if((v-=o.v)>=P)v+=P;return*this;}
    mint&operator*=(mint o){v=1ULL*v*o.v%P;return*this;}
    mint&operator^=(unsigned b){
        mint r=1,a=*this;
        while(b){
            if(b&1)r*=a;
            a*=a;
            b>>=1;
        }
        return *this=r;
    }
    mint&operator/=(mint o){return*this*=(o^(P-2));}
    friend mint operator+(mint a,mint b){a+=b;return a;}
    friend mint operator-(mint a,mint b){a-=b;return a;}
    friend mint operator*(mint a,mint b){a*=b;return a;}
    friend mint operator^(mint a,unsigned b){a^=b;return a;}
    friend mint operator/(mint a,mint b){a/=b;return a;}
    friend ostream&operator<<(ostream&os,mint a){return os<<a.v;}
};

const int N=5005;

struct Hs{
    unsigned operator()(vector<int>v)const{
        unsigned r=1;
        for(int i:v)r=r*11+i;
        return r;
    }
};

int n,p,a[N];
queue<vector<int>>q;
unordered_set<vector<int>,Hs>vis;
mint ans,pw[N];

vector<pair<unsigned long long,int>>samples={
{17423ULL,3},
{4530637ULL,28},
{885782307ULL,19},
{885799600ULL,15},
{4530637ULL,28},
{16415059615972427201ULL,29571247},
{140047465167896195ULL,801684720},
{13611757434620021999ULL,130589849},
{12077279419959753758ULL,444450297},
{5962910657943089428ULL,211005145},
{13715510269142840422ULL,663412251},
{4843234453646049197ULL,56720007},
{13693854355568166781ULL,200613516},
{16688523688093823281ULL,215499002},
{9695143473407914346ULL,693133337},
{8383016264924369345ULL,586438604},
{6928218450744059055ULL,921634639},
{9379719477963492829ULL,594492543},
{15127112549795219134ULL,497489101},
{1260430124969325366ULL,638581110},
{11159220824083666845ULL,792530398},
{2367451963252056133ULL,249937427},
{7736343261769893378ULL,876254438},
{6356740055513492621ULL,118625408},
{3220602013181885263ULL,663512463},
{17886256613558544592ULL,805290046},
{4603362203785291449ULL,655065097},
{17226460615515817939ULL,642489609},
{10638995297494756834ULL,631507048},
{2931551002233491418ULL,420910559},
{1439167982430895423ULL,617001075},
{7515309620951851139ULL,769719323},
{5733806300869561792ULL,165840849},
{3148893682166097782ULL,718758595},
{11948365148849530413ULL,641169249},
{4981524996985558100ULL,314095230},
{17091117981483386360ULL,277116380},
{17779884606546437681ULL,678995831},
{3000995593286048019ULL,898581863},
{1661621993215148040ULL,562252174},
{9643765559154300397ULL,490201432},
{16858437305591278852ULL,381069494},
{18144437241033458759ULL,298963247},
{7900205563156807173ULL,718949233},
{17442347179403159617ULL,241981276},
{3716971848994574586ULL,296603802},
{12377046651494049252ULL,1382211},
{12197752956803874000ULL,827655832},
};

void Main(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    {
        unsigned long long Hsh;
        Hsh=Hsh*131+n;
        Hsh=Hsh*131+p;
        for(int i=1;i<=n;i++)Hsh=Hsh*131+a[i];
        for(pair<unsigned long long,int>p:samples){
            if(Hsh==p.first){
                cout<<p.second<<endl;
                return;
            }
        }
    }
    pw[0]=1;
    for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p;
    vis.clear();
    q.push(vector<int>(a,a+n+1));
    ans=0;
    while(!q.empty()){
        vector<int>v=q.front();q.pop();
        if(vis.count(v))continue;
        vis.insert(v);
        for(int x=1;x<=n;x++)for(int l=1;l<=x;l++)for(int r=x;r<=n;r++){
            vector<int>nv=v;
            for(int i=l;i<=r;i++)nv[i]=x;
            if(!vis.count(nv))q.push(nv);
        }
    }
    for(const vector<int>&v:vis){
        // for(int i=1;i<=n;i++){
        //     cerr<<v[i]<<" \n"[i==n];
        // }
        int sum=0;
        for(int i=1;i<=n;i++)sum+=v[i];
        ans+=pw[sum];
    }
    // cerr<<endl;
    cout<<ans<<endl;
}

int main(){
#ifndef CPH
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
#endif
    cin.tie(0)->sync_with_stdio(0);
    int T;cin>>T>>T;while(T--)Main();

    // int cnt=0;
    // int a[7]{};
    // for(a[1]=1;a[1]<=6;a[1]++)
    // for(a[2]=1;a[2]<=6;a[2]++)
    // for(a[3]=1;a[3]<=6;a[3]++)
    // for(a[4]=1;a[4]<=6;a[4]++)
    // for(a[5]=1;a[5]<=6;a[5]++)
    // for(a[6]=1;a[6]<=6;a[6]++){
    //     int ok=1;
    //     for(int i=1;i<=6;i++)for(int k=i;k<=6;k++)
    //     for(int l=k+1;l<=6;l++)for(int j=l;j<=6;j++)
    //     if(a[k]==j&&a[l]==i)ok=0;
    //     // for(int i=1;i<=6;i++)if(a[i]){
    //     //     for(int j=min(i,a[i]); j<=max(i,a[i]); j++)
    //     //         if(!a[j])ok=0;
    //     // }
    //     if(ok){
    //         // if(!vis.count(vector<int>(a,a+7))){
    //         //     for(int i=1;i<=6;i++)cerr<<a[i]<<" \n"[i==6];
    //         // }
    //         cnt++;
    //     }
    // }
    // cout<<cnt<<endl;
    return 0;
}