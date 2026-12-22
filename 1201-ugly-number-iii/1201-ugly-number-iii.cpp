using ll = long long;
class Solution {
private:
    vector<ll> prelcm;
    ll findlcm(ll num1, ll num2) { return lcm(num1, num2); }
    ll countugly(ll m, ll a, ll b, ll c) {
        ll maxr = m;
        ll diva = maxr / (ll)a;
        ll divb = maxr / (ll)b;
        ll divc = maxr / (ll)c;
        ll total = diva + divb + divc;
        ll lcmab = prelcm[0];
        ll lcmbc = prelcm[1];
        ll lcmac = prelcm[2];
        ll lcmabc = prelcm[3];
        ll divab = maxr / (ll)lcmab;
        ll divbc = maxr / (ll)lcmbc;
        ll divac = maxr / (ll)lcmac;
        ll divabc = maxr / (ll)lcmabc;
        return total - divab - divbc + divabc - divac;
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        // BF TLE
        //  int cnt = 0;
        //  int maxi = INT_MAX;
        //  for (int i = 1; i <= maxi; i++) {
        //      if ((i % a == 0) || (i % b == 0) || (i % c == 0))
        //          cnt++;
        //      if (cnt == n)
        //          return i;
        //  }
        //  return -1;
        prelcm.assign(4, -1);
        ll lcmab = findlcm(1LL * a, 1LL * b);
        ll lcmbc = findlcm(1LL * b, 1LL * c);
        ll lcmac = findlcm(1LL * a, 1LL * c);
        ll lcmabc = findlcm(1LL * lcmab, 1LL * c);
        prelcm[0] = lcmab;
        prelcm[1] = lcmbc;
        prelcm[2] = lcmac;
        prelcm[3] = lcmabc;
        ll s = 1;
        ll e = 2e9;
        ll res = -1;
        while (s <= e) {
            ll m = s + (e - s) / 2;
            ll cnt = countugly(m, (ll)a, (ll)b, (ll)c);
            if (cnt >= (ll)n) {
                res = m;
                e = m - 1;
            } else
                s = m + 1;
        }
        return res;
    }
};