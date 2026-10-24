solve(nums):
  res = []
  path = []
  usados = Set          // solo si hay que evitar repetidos

  backtrack():
    if caso base:       // ej: path.size == nums.size
      res.push(copia de path)
      return
    for op in opciones:
      if invalida(op): continue   // ej: op en usados
      path.push(op)
      usados.add(op)
      backtrack()
      path.pop()
      usados.remove(op)

  backtrack()           // arranque
  return res

  Las 5 ideas clave:

Árbol de decisiones: cada nivel de la recursión es una decisión, cada rama una opción.
Estado compartido: path, res y usados viven fuera de la función recursiva (lambda con [&] o método aparte con referencias), para que todas las llamadas vean los mismos.
Caso base con return: guardas el path completo y cortas, para que no siga al for.
Elegir, explorar, des-elegir: el des-elegir es lo que lo diferencia de un DFS normal. Deshace tu decisión para que la siguiente rama arranque limpia.
Set de usados: se marca al elegir y se desmarca al des-elegir, espejo exacto de push/pop.

Hashtags para la cartulina: #Permutations #Subsets #CombinationSum #NQueens #WordSearch