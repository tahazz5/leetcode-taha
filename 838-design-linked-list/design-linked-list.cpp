struct Node {
    Node* next = nullptr;
    int val;
    explicit Node(int value = 0) : val(value) {}
};
class MyLinkedList {
private:
    Node* list;

public:
    MyLinkedList() : list(new Node()) {}
    ~MyLinkedList() {
        while (list) {
            Node* curr = list->next;
            delete list;
            list = curr;
        }
    }

    int get(int index) const {
        if (index < 0) {
            return -1;
        }

        const Node* curr = list->next;
        for (int i = 0; i < index && curr != nullptr; ++i) {
            curr = curr->next;
        }

        return curr == nullptr ? -1 : curr->val;
    }

    void addAtHead(int val) {
        Node* node = new Node(val);
        node->next = list->next;
        list->next = node;
    }

    void addAtTail(int val) {
        Node* curr = list;
        while (curr->next != nullptr) {
            curr = curr->next;
        }
        curr->next = new Node(val);
    }

    void addAtIndex(int index, int val) {
        if (index < 0) {
            return;
        }
        Node* prev = list;
        for (int i = 0; i < index; ++i) {
            if (prev->next == nullptr) {
                return;
            }
            prev = prev->next;
        }
        Node* tmp = prev->next;
        prev->next = new Node(val);
        prev->next->next = tmp;
    }

    void deleteAtIndex(int index) {
        if (index < 0) {
            return;
        }

        Node* prev = list;
        for (int i = 0; i < index && prev->next != nullptr; ++i) {
            prev = prev->next;
        }

        Node* target = prev->next;
        if (target == nullptr) {
            return;
        }

        prev->next = target->next;
        delete target;
    }
};
