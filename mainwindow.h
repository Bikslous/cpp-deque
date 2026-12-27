#pragma once

#include <QMainWindow>
#include <random>

#include "model.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget* parent = nullptr);
    ~MainWindow();

    void SetRandomGen(const std::mt19937& random_gen);

private slots:
    /* Работа с деком */
    void on_btn_clear_clicked();
    void on_btn_push_front_clicked();
    void on_btn_push_back_clicked();
    void on_btn_pop_front_clicked();
    void on_btn_pop_back_clicked();
    void on_btn_insert_clicked();
    void on_btn_erase_clicked();
    void on_btn_edit_clicked();
    void on_btn_resize_clicked();

    /* Работа с итератором */
    void on_btn_begin_clicked();
    void on_btn_end_clicked();
    void on_btn_dec_iterator_clicked();
    void on_btn_inc_iterator_clicked();
    void on_list_widget_currentRowChanged(int currentRow);

    /* Заготовки */
    void on_btn_tea_clicked();
    void on_btn_cakes_clicked();

    /* Бинарный поиск */
    void on_btn_lower_clicked();
    void on_btn_upper_clicked();

    /* Сортировка */
    void on_btn_merge_sort_clicked();
    void on_btn_merge_sOrT_clicked();

    /* Алгоритмы */
    void on_btn_min_element_clicked();
    void on_btn_max_element_clicked();
    void on_btn_reverse_clicked();
    void on_btn_shuffle_clicked();
    void on_btn_unique_clicked();

    /* Поиск и подсчёт */
    void on_btn_find_clicked();
    void on_btn_count_clicked();

private:
    /* Обновление интерфейса */
    void ApplyModel();
    void ApplyIterator();

    /* Модель дека */
    Model deque_model_;

    /* Генератор случайных чисел */
    std::mt19937 random_gen_;

    Ui::MainWindow* ui;
};