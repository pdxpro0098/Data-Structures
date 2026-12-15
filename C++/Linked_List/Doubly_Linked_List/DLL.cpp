#include "DLL.hpp"

DLLIST::Node::Node()
{
    this->data = 0;
    this->next = this->prev = nullptr;
}

DLLIST::Node *DLLIST::Node::create_node(int value)
{
    Node *newNode = new Node();
    newNode->data = value;
    newNode->next = newNode->prev = nullptr;
    return newNode;
}

DLLIST::DLLIST()
{
    this->length = 0;
    this->head = this->tail = nullptr;
}

DLLIST::DLLIST(int value)
{
    this->length = 1;
    this->head = Node::create_node(value);
    this->tail = head;
}

void DLLIST::push_front(int value)
{
    Node *newNode = Node::create_node(value);

    if (this->head == nullptr)
    {
        this->head = this->tail = newNode;
    }
    else
    {
        newNode->next = this->head;
        this->head->prev = newNode;
        this->head = newNode;
    }
    this->length++;
}

void DLLIST::push_back(int value)
{

    Node *newNode = Node::create_node(value);
    if (this->tail == NULL)
    {
        this->head = this->tail = newNode;
    }
    else
    {
        newNode->prev = this->tail;
        this->tail->next = newNode;
        this->tail = newNode;
    }
    this->length++;
}

void DLLIST::pop_front()
{
    if (this->head == nullptr)
    {
        return;
    }

    if (this->head->next == nullptr)
    {
        delete (this->head);
        this->head = this->tail = nullptr;
        this->length--;
        return;
    }

    Node *temp = this->head;
    this->head = this->head->next;
    this->head->prev = nullptr;
    delete (temp);
    this->length--;
}

void DLLIST::pop_back()
{
    if (this->tail == nullptr)
        return;

    if (this->tail->prev == nullptr)
    {
        delete (this->tail);
        this->tail = this->head = nullptr;
        this->length--;
        return;
    }

    Node *temp = this->tail;
    this->tail = this->tail->prev;
    this->tail->next = nullptr;
    delete (temp);
    this->length--;
}

void DLLIST::insert_at(int value, int index)
{
    if (index <= 0)
    {
        push_front(value);
        return;
    }

    if (index >= this->length)
    {
        push_back(value);
        return;
    }

    Node *newNode = Node::create_node(value);
    Node *temp = this->head;
    for (int i = 1; i < index; i++)
    {
        temp = temp->next;
    }

    newNode->prev = temp->prev;
    newNode->next = temp;
    temp->prev->next = newNode;
    temp->prev = newNode;
    this->length++;
}

void DLLIST::remove_at(int index)
{
    if (index <= 0)
    {
        pop_front();
        return;
    }

    if (index >= this->length)
    {
        pop_back();
        return;
    }

    Node *temp = this->head;
    for (int i = 1; i < index; i++)
    {
        temp = temp->next;
    }
    Node *toDelete = temp->next;
    temp->next = temp->next->next;
    temp->next->prev = temp;
    delete (toDelete);
    this->length--;
}

int DLLIST::front()
{
    return this->head->data;
}

int DLLIST::back()
{
    return this->tail->data;
}

int DLLIST::size()
{
    return this->length;
}

int DLLIST::is_empty()
{
    return this->length == 0;
}

void printForword(DLLIST list)
{
    DLLIST::Node *temp = list.head;
    while (temp->next != nullptr)
    {
        std::cout << temp->data << "->";
        temp = temp->next;
    }
    std::cout << "null";
}

void printBackword(DLLIST list)
{
    std::cout << "null";
    DLLIST::Node *temp = list.tail;
    while (temp->prev != nullptr)
    {
        std::cout << temp->data << "<-";
        temp = temp->prev;
    }
}