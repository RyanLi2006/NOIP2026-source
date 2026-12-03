#include <iostream>
#include <algorithm>
using namespace std;
#define int long long
const int N=5e5+10;
int monsters[N];
int monsters_pos[N];
int s[N];
pair<int,int> s2[N];
int s3[N];
// pair<int,int> monsters_sum[N];
// pair<int,int> monsters_diff[N];
int n,q;
int cmp(pair<int,int> a,pair<int,int> b){
    return a.second > b.second;
}
int cmp2(int a,int b){
    return a < b;
}
int cmp3(pair<int,int> a,int b){
    return a.second < b;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
        freopen("brave.in","r",stdin);
        freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i=1;i<=n;i++){
            cin >> monsters[i];
        }
        for(int i=1;i<=n;i++){
            cin >> monsters_pos[i];
        }
        if(c>=15 && c<=17){
            for(int i=1;i<=n;i++){
                s[i]=s[i-1] + monsters[i];
                s2[i]={monsters[i]-s[i-1],i};
            }
            sort(s2+1,s2+1+n);
            for(int i=1;i<=n;i++){
                s3[i]=s2[i].first;
            }
        }
        // for(int i=1;i<=n;i++){
        //     monsters_sum[i] = {i,monsters_sum[i-1].second - monsters[i]};
        // }
        // for(int i=1;i<=n;i++){
        //     monsters_diff[i] = {i,monsters[i-1] - monsters_sum[i].second};
        // }
        // sort(monsters_diff+1,monsters_diff+1+n,cmp);
        for(int k=1;k<=q;k++){
            long long b,y,r;
            cin >> b >> y >> r;
            if(c>=15 && c<=17){
                int pos1 = lower_bound(s3+1,s3+1+n,b)-s3-1;
                int pos2 = lower_bound(monsters_pos+1,monsters_pos+1+n,y+r)-monsters_pos;
                int pos = min(pos1,pos2);
                cout << s[pos]+b << ' ';
                continue;
            }
            monsters_pos[0]=-0x3f3f3f3f3f3f3f3f;
            int pos = lower_bound(monsters_pos,monsters_pos+1+n,y)-monsters_pos-1;
            // cout << pos << endl;
            // start simulate
            int right_pos = pos+1;
            int left_pos = pos;
            long long time_cost=0;
            // cout << pos << ";";
            while(1){
                // find right
                int flag=1;
                // int i;
                int last_pos = y;
                for(;right_pos<=n+1;right_pos++){
                    if(right_pos==n+1){
                        break;
                    }
                    time_cost+=monsters_pos[right_pos]-last_pos;
                    last_pos=monsters_pos[right_pos];
                    if(time_cost>r){
                        // cout << "no time!" << endl;
                        right_pos=n+1;
                        break;
                    }
                    if(b>=monsters[right_pos]){
                        b += monsters[right_pos];
                        flag=0;
                        // cout << "kill: "<< i << endl;
                    }else{
                        break;
                    }
                }
                if(right_pos==n+1){
                    break;
                }
                // cout << "first goto " << i << ",time " << time_cost << endl;
                // right_pos=i;
                time_cost += last_pos-y;
                last_pos = y;
                // cout << "back time " << time_cost << endl;
                // cout << left_pos << endl;
                for(;left_pos>=0;left_pos--){
                    if(left_pos==0){
                        break;
                    }
                    time_cost+=abs(monsters_pos[left_pos]-last_pos);
                    last_pos=monsters_pos[left_pos];
                    if(time_cost>r){
                        // cout << "no time!" << endl;
                        left_pos=0;
                        break;
                    }
                    if(b>=monsters[left_pos]){
                        b += monsters[left_pos];
                        flag=0;
                        // cout << "kill: "<< i << endl;
                    }else{
                        break;
                    }
                }
                // cout << "second goto " << i << ",time " << time_cost << endl;
                // left_pos = i;
                if(left_pos==0){
                    break;
                }
                if(flag){
                    break;
                }
                time_cost += y-last_pos;
                // cout << "back time " << time_cost << endl;
            }
            cout << b << ' ';
        }
        cout << '\n';
    }

}