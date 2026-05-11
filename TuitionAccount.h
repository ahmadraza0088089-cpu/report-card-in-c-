#ifndef TUITION_ACCOUNT_H
#define TUITION_ACCOUNT_H

// Composition: billing state used by Student (not an "is-a" relationship).
class TuitionAccount {
public:
  TuitionAccount(double billingAmount, bool tuitionPaid)
      : billingAmount_(billingAmount), tuitionPaid_(tuitionPaid) {}

  double billingAmount() const { return billingAmount_; }
  bool tuitionPaid() const { return tuitionPaid_; }

  void setTuitionPaid(bool paid) { tuitionPaid_ = paid; }
  void setBillingAmount(double amount) { billingAmount_ = amount; }

private:
  double billingAmount_;
  bool tuitionPaid_;
};

#endif
