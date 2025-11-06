(declare-project
  :name "typed-arrays"
  :description ```A typed array system for janet. ```
  :version "0.0.0")

(declare-source
  :prefix "typed-arrays"
  :source ["typed-arrays/init.janet"])

(declare-native
  :name "typed-arrays-native"
  :source @["c/module.c"])