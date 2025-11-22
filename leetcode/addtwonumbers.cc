#include <iostream>

using namespace std;

/**
 * Definition for singly-linked list.
 */
struct ListNode {
	int val;
	ListNode *next;
	ListNode() : val(0), next(nullptr) {}
	ListNode(int x) : val(x), next(nullptr) {}
	ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
	public:
		ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
			ListNode* head = new ListNode(0);
			ListNode* next = head;
			int carry = 0;
			while (l1 != NULL || l2 != NULL || carry != 0) {
				int sum = 0;
				sum += l1 ? l1->val : 0;
				sum += l2 ? l2->val : 0;
				sum += carry;
				carry = sum / 10;

				next->next = new ListNode(sum % 10);
				next = next->next;
				l1 = l1 ? l1->next : nullptr;
				l2 = l2 ? l2->next : nullptr;
			}
			return head->next;
		}
};

ListNode* getList() {
	printf("List size: ");

	int listSize = 0;
	scanf("%d", &listSize);
	printf("List values: ");
	int firstVal;
	scanf("%d", &firstVal);
	ListNode* next = new ListNode();
	ListNode* list = new ListNode(firstVal, next);
	listSize--;

	int val;
	while (listSize--) {
		ListNode* aux = new ListNode();
		scanf("%d", &val);
		next->val = val;
		next->next = aux;
		next = next->next;
	}

	return list;
}

int main () {
	ListNode* l1 = getList();
	ListNode* l2 = getList();

	Solution sol;
	ListNode* ans = sol.addTwoNumbers(l1, l2);

	delete l1;
	delete l2;

	while (ans != NULL) {
		printf("%d ", ans->val);
		ans = ans->next;
	}

	delete ans;
	return 0;
}
