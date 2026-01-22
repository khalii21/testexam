#include <iostream>

struct ITrait
{
  virtual void operator()(int a) = 0;
  virtual size_t operator()() const = 0;
  virtual ~ITrait() = default;
};

struct SumAfter : ITrait
{
  SumAfter()
  {
    k_ = 0;
    prev_ = 0;
    has_prev_ = false;
  }
  void operator()(int a) override
  {
    if (!(has_prev_))
    {
      prev_ = a;
      has_prev_ = true;
    }
    else
    {
      if ((prev_ < 0) && (a > 0))
      {
        k_ += a;
      }
      prev_ = a;
    }
  }
  size_t operator()() const override
  {
    return k_;
  }
  private:
    size_t k_;
    int prev_;
    bool has_prev_;
};

int main()
{
  int a = 0;
  SumAfter sa;
  while (std::cin >> a)
  {
    sa(a);
  }
  std::cout << "SUMAFTER = " << sa() << "\n";
}
